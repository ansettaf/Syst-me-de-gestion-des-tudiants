#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define Student structure
struct Student {
    int id;
    char name[50];
    int age;
    char grade;
};

// Function to add a new student
void addStudent() {
    FILE *fp = fopen("students.txt", "ab"); // append in binary mode
    if (!fp) {
        printf("❌ Error opening file!\n");
        return;
    }

    struct Student s;
    printf("Enter ID: ");
    scanf("%d", &s.id);
    printf("Enter Name: ");
    scanf("%s", s.name);
    printf("Enter Age: ");
    scanf("%d", &s.age);
    printf("Enter Grade (A-F): ");
    scanf(" %c", &s.grade);

    fwrite(&s, sizeof(struct Student), 1, fp);
    fclose(fp);

    printf("✅ Student added successfully!\n");
}

// Function to display all students
void displayStudents() {
    FILE *fp = fopen("students.txt", "rb");
    if (!fp) {
        printf("❌ No student records found.\n");
        return;
    }

    struct Student s;
    printf("\n===== 🎓 Student List =====\n");
    while (fread(&s, sizeof(struct Student), 1, fp)) {
        printf("ID: %d | Name: %s | Age: %d | Grade: %c\n", s.id, s.name, s.age, s.grade);
    }
    fclose(fp);
}

// Function to search student by ID
void searchStudent() {
    FILE *fp = fopen("students.txt", "rb");
    if (!fp) {
        printf("❌ No student records found.\n");
        return;
    }

    int id, found = 0;
    struct Student s;
    printf("Enter student ID to search: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        if (s.id == id) {
            printf("✅ Student Found: ID: %d | Name: %s | Age: %d | Grade: %c\n",
                   s.id, s.name, s.age, s.grade);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("❌ Student not found.\n");
    }
    fclose(fp);
}

// Function to update a student by ID
void updateStudent() {
    FILE *fp = fopen("students.txt", "rb+");
    if (!fp) {
        printf("❌ No student records found.\n");
        return;
    }

    int id, found = 0;
    struct Student s;
    printf("Enter student ID to update: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        if (s.id == id) {
            printf("Enter new Name: ");
            scanf("%s", s.name);
            printf("Enter new Age: ");
            scanf("%d", &s.age);
            printf("Enter new Grade: ");
            scanf(" %c", &s.grade);

            fseek(fp, -sizeof(struct Student), SEEK_CUR);
            fwrite(&s, sizeof(struct Student), 1, fp);

            printf("✅ Student updated successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("❌ Student not found.\n");
    }
    fclose(fp);
}

// Function to delete a student by ID
void deleteStudent() {
    FILE *fp = fopen("students.txt", "rb");
    if (!fp) {
        printf("❌ No student records found.\n");
        return;
    }

    FILE *temp = fopen("temp.txt", "wb");
    int id, found = 0;
    struct Student s;

    printf("Enter student ID to delete: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        if (s.id != id) {
            fwrite(&s, sizeof(struct Student), 1, temp);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found) {
        printf("✅ Student deleted successfully!\n");
    } else {
        printf("❌ Student not found.\n");
    }
}

// Main menu
int main() {
    int choice;
    while (1) {
        printf("\n===== 🎓 Student Management System =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: exit(0);
            default: printf("❌ Invalid choice! Try again.\n");
        }
    }
    return 0;
}

