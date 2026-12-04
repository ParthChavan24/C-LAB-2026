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

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    printf("How many student records do you want to append? ");
    scanf("%d", &n);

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
    printf("\nRecords appended successfully to SVNITSTUDENT.DAT.\n");

    return 0;
}
