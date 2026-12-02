
#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "Name: Rahul\n");
    fprintf(fp, "Roll No: 101\n");
    fprintf(fp, "Marks: 85\n");

    fclose(fp);

    printf("Data written successfully to file.");

    return 0;
}
