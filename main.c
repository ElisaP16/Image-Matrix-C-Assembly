#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <windows.h> 

#define RUNS 30     // number of runs for ave exec time 

int const size = 255;
int nums[12];
float final_nums[12];
int i, height, width;

// TODO: Implement in IntToDouble.asm
extern void imgCvtGrayIntToDouble(int *in, double *out, int size);

// high-precision timer to get execution time 
static double time_ms(void){
    LARGE_INTEGER f, c;
    QueryPerformanceFrequency(&f);          // if hardware supports counter, return nonzero val 
    QueryPerformanceCounter(&c);            // if func succeeds, return nonzero val
    
    // milliseconds = c (QPC val) * 1000 / f (QPF val) 
    return (double)c.QuadPart * 1000.0 / (double)f.QuadPart; 
}

// TODO: implement a check for asm output. return 1 if correct DONE
static int check(int *in, double *out, int size){
    for(int i = 0; i < size; i++){
        if(out[i] != (double)in[i] / 255.0) 
        return 0; 
    }
    return 1;
}
void display() {
    printf("The floats are:\n");
    for (i = 0; i < 12; i++) {
        printf("%.2f ", final_nums[i]);
    }
    printf("\n");
}

// TODO: Implement a function that gets the time of the asm execution avg time in ms 

double get_asm_time(int *in, double *out, int size) {
    double total_time = 0.0;

    for (int i = 0; i < RUNS; i++) {
        double start_time = time_ms();
        imgCvtGrayIntToDouble(in, out, size);
        double end_time = time_ms();
        total_time += (end_time - start_time);
    }

    return total_time / RUNS; // return average time
}

 int main(){
    printf("Input Height: ");
    scanf("%d", &height);

    printf("Input Width: ");
    scanf("%d", &width);

    int size = height * width;

    // Input image: 8-bit unsigned integers
    int *inputImage =
        malloc(size * sizeof(int));

    // Output image: double-precision floats
    double *outputImage =
        malloc(size * sizeof(double));

    printf("Input %d INTEGERS:\n", size);
    for (int i = 0; i < size; i++) {
        int pixel;
        scanf("%u", &pixel);

        if (pixel > 255) {
            printf("Invalid pixel value.\n");
            free(inputImage);
            free(outputImage);
            return 1;
        }

        inputImage[i] = (uint8_t)pixel;
    }

    //======assembly function to convert integers to double-prec float here=======
    imgCvtGrayIntToDouble(inputImage, outputImage, size); 

    // populate final nums with first 12 results 
    for(int i = 0; i < 12 && i < size; i++)
        final_nums[i] = (float)outputImage[i]; 
    display();  // Call display function to show the floats

    // print the full output img 
    printf("Output image (%d x %d):\n", height, width); 
    for(int r = 0; r < height; r++){
        for (int c = 0; c < width; c++)
            printf("%.2f ", outputImage[r * width + c]); 
        printf("\n");
    }

    printf("Correctness check: %s\n", check(inputImage, outputImage, size) ? "PASSED" : "FAILED"); 

    // TODO: Print the timing of assembly func DONE
    double avg_time = get_asm_time(inputImage, outputImage, size);
    printf("Average execution time of assembly function: %.6f ms\n", avg_time);

    free(inputImage);
    free(outputImage);
    return 0;
}