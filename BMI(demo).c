#include <stdio.h>
#include <time.h>

int main() {
    clock_t start = clock();
    float height[5], weight[5];
    const int age[5] = {18, 22, 25, 20, 23};
    const int rollno[5] = {101, 102, 103, 104, 105};
    const char *name[5] = {"Rahul", "Amit", "Vikram", "Rohit", "Sanjay"};
    float ideal_weight[5];
    float BMI[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter data for %s\n", name[i]);
        printf("Age: %d\n", age[i]);
        printf("Roll No: %d\n", rollno[i]);
        printf("Enter height (m) and weight (kg)\n: ");
        
       
        
        if (scanf("%f %f", &height[i], &weight[i]) != 2) {
            printf("Invalid input. Skipping.\n");
            continue;
        }
        
        if (height[i] <= 0) {
            printf("Height must be positive. Skipping.\n");
            continue;
        }
        
        BMI[i] = weight[i] / (height[i] * height[i]);
        printf("Height: %.2f m\n", height[i]);
        printf("Weight: %.2f kg\n", weight[i]);
        printf("Your BMI is: %.2f\n", BMI[i]);

        ideal_weight[i] = 22.5 * (height[i] * height[i]);
        printf("\n\n\nYour ideal weight is: %.2f kg", ideal_weight[i]);
        
        if (BMI[i] < 18.5) {
            printf("You are underweight.\n\n\n");
        } else if (BMI[i] >= 18.5 && BMI[i] < 24.9) {
            printf("You have a normal weight.\n\n\n");
        } else if (BMI[i] >= 25 && BMI[i] < 29.9) {
            printf("You are overweight.\n\n\n");
        } else {
            printf("You are obese.\n\n\n");
        }
        
       
    }
    
    clock_t end = clock();
    double seconds = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Execution time: %.6f seconds\n", seconds);
    return 0;
}