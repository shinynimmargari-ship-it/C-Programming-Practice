
#include <stdio.h>

int main() {
    int roll;
    char name[50];
    float marks;

    printf("Enter student roll number: ");
    scanf("%d", &roll);

    printf("Enter student name: ");
    scanf("%49s", name);

    printf("Enter student marks: ");
    scanf("%f", &marks);

    printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", roll);
    printf("Name: %s\n", name);
    printf("Marks: %.2f\n", marks);

    return 0;
}
