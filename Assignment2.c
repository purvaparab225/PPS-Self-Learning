#include <stdio.h>
 
int main() {
    int rollNo;
    char name[50];
 
    // Open file in write mode
    FILE *file = fopen("student.txt", "w");
 
    // Check whether file opened
    if (file == NULL) {
        printf("File cannot be opened!\n");
        return 1;
    }
 
    // Take student details
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);
 
    printf("Enter Name: ");
    scanf("%s", name);
 
    // Write details into the file
    fprintf(file, "Roll Number: %d\n", rollNo);
    fprintf(file, "Name: %s\n", name);
 
    // Close file after writing
    fclose(file);
 
    // Open the same file in read mode
    file = fopen("student.txt", "r");
 
    if (file == NULL) {
        printf("File cannot be read!\n");
        return 1;
    }
 
    // Read and display file data
    char line[100];
 
    printf("\nStudent Details:\n");
 
    while (fgets(line, sizeof(line), file) != NULL) {
        printf("%s", line);
    }
 
    // Close file after reading
    fclose(file);
 
    return 0;
}
