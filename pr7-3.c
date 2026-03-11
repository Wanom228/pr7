#include <stdio.h>
#include <stdlib.h>

struct Student{
    char* name;
    float gpa;
};

void print_student(struct Student s)
{
    printf("%s %.2f\n", s.name, s.gpa);
};

float average_gpa(struct Student arr[], int n){
    float sum = 0;
    for(int i =0; i < n; i++){
        sum = sum +arr[i].gpa;
    }
    float avg = sum / n;
    return avg;
}

int main(){
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    struct Student* students = malloc(n * sizeof(struct Student));
    for(int i = 0; i < n; i++){
        printf("Enter name %d: ", i + 1);
        scanf("%s", &students[i].name); 
        printf("Enter GPA %d: ", i + 1);
        scanf("%f", &students[i].gpa); 
    }
    for (int i = 0; i < n; i++){
            printf("%s %.2f\n", &students[i].name, students[i].gpa);
    }

    float avg = average_gpa(students, n);
    printf("Average GPA: %.2f\n", avg);

    free(students);
}