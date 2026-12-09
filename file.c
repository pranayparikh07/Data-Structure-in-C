
#include <stdio.h>

int main()
{
    FILE *fp;

    // Open a file in write mode
    fp = fopen("student.txt", "w");

    // Check whether file opened successfully
    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // Write data into the file
    fprintf(fp, "Name: Pranay\n");
    fprintf(fp, "Course: Computer Engineering\n");
    fprintf(fp, "Subject: Data Structures\n");

    printf("Data written successfully!");

    // Close the file
    fclose(fp);

    return 0;
}
