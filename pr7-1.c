#include <stdio.h>

struct Student{
    char* name;
    float gpa;
};

int main() {
    struct Student s0 = {"Zatcev Iaroslav", 5.0};
    struct Student s1 = {"ivan", 3.8};
    struct Student s2 = {"Alex", 4.6};
    struct Student s3 = {"Kley",  4.8};
    struct Student s4 = {"Nick", 3.5};
    struct Student group[5];
    group[0] = s0;
    group[1] = s1;
    group[2] = s2;
    group[3] = s3;
    group[4] = s4;
    for(int i = 0; i < 5; i++){
        printf("Student: %s , %.2f\n", group[i].name, group[i].gpa);
    }
    return 0;
}