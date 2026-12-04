#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float total_marks;
};

int main() {
    FILE *fp;
    struct Student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL) {
        printf("Error: Could not create file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    fprintf(fp, "Roll No\t\tName\t\tTotal Marks\n");
    fprintf(fp, "--------------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.roll_no);
        printf("Name: ");
        scanf(" %[^\n]", s.name);
        printf("Total Marks: ");
        scanf("%f", &s.total_marks);

        fprintf(fp, "%d\t\t%-15s\t%.2f\n", s.roll_no, s.name, s.total_marks);
    }

    fclose(fp);
    printf("\nStudent records saved successfully to SVNITSTUDENT.JAVA.\n");

    return 0;
}
