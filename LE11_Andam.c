#include <stdio.h>

int main() {
    FILE *fp;
    char name[100];
    char section[50];
    char line[150];

    // Input from user
    printf("Complete Name: ");
    fgets(name, sizeof(name), stdin);

    printf("Section: ");
    fgets(section, sizeof(section), stdin);

    // Open file in write mode
    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Write to file
    fprintf(fp, "Complete Name: %s", name);
    fprintf(fp, "Section: %s", section);

    fclose(fp);

    printf("\nInformation successfully saved to student.txt\n\n");

    // Open file in read mode
    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    // Read and display file contents
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}
