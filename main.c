// Online C compiler to run C program online
#include <stdio.h>
#include <stdbool.h>

struct Student 
{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
};

int main() {
    // Write C code here
    struct Student Student1 = {"Karim", 30, 2.5, false};
    
    printf("Name:  %s \n", Student1.name);
    printf("Gpa: %d \n", Student1.age);
    printf("Is he a full time student?: %s \n", (Student1.isFullTime) ? "Yes" : "No");

    return 0;
}
