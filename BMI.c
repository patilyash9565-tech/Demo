#include <stdio.h>
#include <time.h>
int main(){
    clock_t start = clock();
    float height[5], weight[5];
    const int age[5]={18,22,25,20,23};
    const int rollno[5]={101,102,103,104,105};
    const char *name[5]={ "Rahul" , "Amit" , "Vikram" , "Rohit" , "Sanjay" } ;


    float ideal_weight[5];     
    float BMI[5];

    
    printf( "Enter your height(m) and weight(kg): \n" );
    scanf("%f %f", &height[0], &weight[0]);
    
    for(int i=0;i<=5;i++){
    printf("\n Enter data for %s\n", name[i]);
    printf("Age: %d\n", age[i]);
    printf("Roll No: %d\n", rollno[i]);



    scanf("%f %f", &height[i], &weight[i]);
    
    BMI[i] = weight[i] / (height[i] * height[i]);

   
    printf("Height: %f m\n", height[i]);
    printf("Weight: %f kg\n", weight[i]);
    printf("Your BMI is: %f\n", BMI[i]);
   
    if (BMI[i] < 18.5) {
        printf("You are underweight.\n");
    } else if (BMI[i] >= 18.5 && BMI[i] < 24.9) {
        printf("You have a normal weight.\n");
    } else if (BMI[i] >= 25 && BMI[i] < 29.9) {
        printf("You are overweight.\n");
    } else {
        printf("You are obese.\n");
    }


    
    ideal_weight[i] = 22.5 * (height[i] * height[i]);

    printf("Your ideal weight is: %f kg\n\n\n", ideal_weight[i]);
 

}

      
clock_t end = clock();
    double seconds = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Execution time: %f seconds\n", seconds);
    return 0;
} 