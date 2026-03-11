#include <stdio.h>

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
    struct Student group[5] = {
        {"Zatcev Iaroslav", 5.0},
        {"ivan", 3.8},
        {"Alex", 4.6},
        {"Kley",  4.8},
        {"Nick", 3.5}
    };
c
    float avg = average_gpa(group, 5);
    printf("Average GPA: %.2f\n", avg);

    return 0;
}