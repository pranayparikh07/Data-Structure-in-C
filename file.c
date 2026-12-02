#include <stdio.h>

int main()
{
    FILE *fp;

    // Open a file in write mode
    fp = fopen("student.txt", "w");

    // Check whether the file opened successfully
    if (fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Write data into the file
    fprintf(fp, "Name: Pranay\n");
    fprintf(fp, "Branch: Computer Engineering\n");
    fprintf(fp, "Semester: 3\n");

    printf("Data written successfully to the file.");

    // Close the file
    fclose(fp);

    return 0;
}
