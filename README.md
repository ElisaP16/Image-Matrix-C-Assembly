# Grayscale Image Matrix Int to Float (C-Assembly) 

# LBYARCH S30G - Group 05 

# Project Description 
This is a program that converts the grayscale image representation from int based to double-precision float based using C and x86 assembly language. The project was written, compiled, and ran using Visual Studio. 
 
# Project Demo
[ https://drive.google.com/file/d/1Hxzpt3oanzACxlB5Wqw0kn9c8yI7tMGs/view?usp=drive_link ](https://drive.google.com/file/d/1Hxzpt3oanzACxlB5Wqw0kn9c8yI7tMGs/view?usp=drive_link)

# Program Output
## 10*10
### Height: 10
### Width: 10
### Integers: (100 "64"s)
### Output:

<img width="519" height="218" alt="image" src="https://github.com/user-attachments/assets/66586b01-267a-4507-9006-a596a7d08583" />

### Average Execution Time: 0.001140ms

## 10*10

### Height: 10

### Width: 10

### Integers: (100 random numbers from this set: 64, 89, 114, 84, 140, 166, 191, 216, 242, 38)

### Output:

<img width="566" height="215" alt="image" src="https://github.com/user-attachments/assets/935d5a48-ed56-4112-b656-4548b4ced43a" />

### Average Execution Time: 0.000703ms

### Analysis:
The test of this matrix ran the fastest among all the matrix sizes. This is likely because this is the smallest and so the assembly function will have less integers to convert. 

***

## 100*100

### Height: 100

### Width: 100

### Integers: (10000 "64"s)

### Output
<img width="959" height="467" alt="image" src="https://github.com/user-attachments/assets/3b1998fc-1fbd-436c-a04d-76bea5f36b99" />

### Average Execution Time: 0.041147ms


## 100*100

### Height: 100

### Width: 100

### Integers: (10000 random numbers from this set: 64, 89, 114, 84, 140, 166, 191, 216, 242, 38)

### Output
<img width="959" height="476" alt="image" src="https://github.com/user-attachments/assets/706d4663-7553-4be9-8305-35907ff18ed2" />


### Average Execution Time: 0.041020ms

### Analysis:
The test for this matrix size ran relatively quickly as well. Compared with the 10*10 matrix it is only a small gap in average execution time between this size of matrix and the previous matrix size. Additionally, the process still ran for less than half a millisecond. 

***

## 1000*1000

### Height: 100

### Width: 100

### Integers: (1 million "64"s)

### Output
<img width="959" height="505" alt="image" src="https://github.com/user-attachments/assets/6fe2da67-b7a4-436d-8954-f61a722df4b8" />

### Average Execution Time: 4.370680ms


## 1000*1000

### Height: 100

### Width: 100

### Integers: (1 million random numbers from this set: 64, 89, 114, 84, 140, 166, 191, 216, 242, 38)

### Output
<img width="959" height="491" alt="image" src="https://github.com/user-attachments/assets/84906f9a-1359-4960-b43e-625c9a1a4e71" />

### Average Execution Time: 4.652320ms

### Analysis:
With this matrix size we see a significant jump in the average execution time. It took the program more that 2 times the average execution time of the 100 * 100 matrix to convert all numbers and run the conversion 30 times. This is caused by the 1 million inputs. Overall, we observed that the bigger the matrix, the longer the average execution time but more importantly once you pass roughly 1 million inputs the average execution time will increase exponentially and adding any more inputs beyond this point will likely be higher than the average execution time of the 1000*1000 matrix. But it is still impressive that the program can process a million inputs, 30 times, in under 1 second




