#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#include <time.h>
clock_t start = clock();
struct Student {
    char name[50];
    int age;
    float height;
    float weight;
    float bmi;
    float ideal_weight;
};

struct Student students[MAX];
int count = 0;

/* Load old students from file */
void loadFromFile() {
    FILE *file = fopen("students.txt", "r");
    if (file == NULL) return;

    while (fscanf(file, "%s %d %f %f %f %f",
                  students[count].name,
                  &students[count].age,
                  &students[count].height,
                  &students[count].weight,
                  &students[count].bmi,
                  &students[count].ideal_weight) != EOF) {
        count++;
    }
    fclose(file);
}

/* Save all students to file */
void saveToFile() {
    FILE *file = fopen("students.txt", "w");
    for (int i = 0; i < count; i++) {
        fprintf(file, "%s %d %f %f %f %f\n",
                students[i].name,
                students[i].age,
                students[i].height,
                students[i].weight,
                students[i].bmi,
                students[i].ideal_weight);
    }
    fclose(file);
}

/* Add new students */
void addStudents() {
    int n;
    printf("How many students to add: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d name: ", count + 1);
        scanf("%s", students[count].name);

        printf("Age: ");
        scanf("%d", &students[count].age);

        printf("Height (m): ");
        scanf("%f", &students[count].height);

        printf("Weight (kg): ");
        scanf("%f", &students[count].weight);

        students[count].bmi =
            students[count].weight /
            (students[count].height * students[count].height);

        students[count].ideal_weight =
            22.5 * students[count].height * students[count].height;

        count++;
    }
}

/* Show all students */
void showStudents() {
    for (int i = 0; i < count; i++) {
        printf("\n%s | Age %d | BMI %.2f | Ideal %.2f",
               students[i].name,
               students[i].age,
               students[i].bmi,
               students[i].ideal_weight);
    }
}

/* Find healthiest student */
void findHealthiest() {
    if (count == 0) return;

    int best = 0;
    float diff = abs(students[0].bmi - 22.5);

    for (int i = 1; i < count; i++) {
        float d = abs(students[i].bmi - 22.5);
        if (d < diff) {
            diff = d;
            best = i;
        }
    }

    printf("\n\nHealthiest Student: %s (BMI %.2f)",
           students[best].name,
           students[best].bmi);
}

int main() {
    loadFromFile();
    addStudents();
    showStudents();
    findHealthiest();
    saveToFile();
     clock_t end = clock();
    double seconds = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Execution time: %f seconds\n", seconds);
    return 0;
}
