#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[50];
    int marks;
};

int main() {
    int n, i;
    struct Student *students;
    
    printf("Enter number of students: ");
    scanf("%d", &n);
    students = (struct Student*)malloc(n * sizeof(struct Student));
    
    if(students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for(i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", students[i].name);
        printf("Marks: ");
        scanf("%d", &students[i].marks);
    }
    printf("\nStudents with marks more than 75:\n");
    printf("Name\t\tMarks\n");
    printf("______________________________________\n");
    
    for(i = 0; i < n; i++) {
        if(students[i].marks > 75) {
            printf("%s\t\t%d\n", students[i].name, students[i].marks);
        }
    }
    free(students);
    
    return 0;
}
