#include <stdio.h>
 
int main() {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;
 
    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");
 
    if (file == NULL) {
        printf("File cannot be opened!\n");
        return 1;
}
 
    // Enter details of three students
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
 
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);
 
        printf("Enter Name: ");
        scanf("%s", name);
 
        printf("Enter Marks: ");
        scanf("%f", &marks);
 
        // Save one student's details
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }
 
    // Close file after writing all records
    fclose(file);
 
    // Open file in read mode
    file = fopen("class_records.txt", "r");
 
    if (file == NULL) {
        printf("File cannot be read!\n");
        return 1;
    }
 
    // Read and display all student records
char line[150];
 
    printf("\nAll Student Records:\n");
 
    while (fgets(line, sizeof(line), file) != NULL) {
        printf("%s", line);
    }
 
    // Close file
    fclose(file);
 
    return 0;
}
