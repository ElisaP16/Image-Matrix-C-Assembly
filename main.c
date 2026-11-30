#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int nums[12];
float final_nums[12];
int i, height, width;


void display() {
    printf("The floats are:\n");
    for (i = 0; i < 12; i++) {
        printf("%.2f ", final_nums[i]);
    }
    printf("\n");
}


int main() {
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

    display();  // Call display function to show the floats

    //======assembly function to convert integers to floats here=======

    free(inputImage);
    free(outputImage);
    return 0;
}