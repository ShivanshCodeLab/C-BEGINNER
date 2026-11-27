#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DATA_FILE "students.dat"
#define MAX_STUDENTS 200

typedef struct {
    int roll;
    char name[50];
    float marks;
} Student;

Student db[MAX_STUDENTS];
int count = 0;

void load_data() {
    FILE *fp = fopen(DATA_FILE, "rb");
    if (!fp) return;
    count = fread(db, sizeof(Student), MAX_STUDENTS, fp);
    fclose(fp);
}

void save_data() {
    FILE *fp = fopen(DATA_FILE, "wb");
    if (!fp) {
        perror("Failed to save");
        return;
    }
    fwrite(db, sizeof(Student), count, fp);
    fclose(fp);
}

void add_student() {
    if (count >= MAX_STUDENTS) {
        printf("Database full.\n");
        return;
    }
    Student s;
    printf("Enter Roll No: ");
    scanf("%d", &s.roll);
    getchar();
    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    db[count++] = s;
    save_data();
    printf("Student added.\n");
}

void display_all() {
    if (count == 0) {
        printf("No records found.\n");
        return;
    }
    printf("\n%-8s %-25s %-8s\n", "Roll", "Name", "Marks");
    printf("------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-8d %-25s %-8.2f\n", db[i].roll, db[i].name, db[i].marks);
    }
}

void search_student() {
    int r;
    printf("Enter Roll No to search: ");
    scanf("%d", &r);
    for (int i = 0; i < count; i++) {
        if (db[i].roll == r) {
            printf("Found -> Roll: %d | Name: %s | Marks: %.2f\n",
                   db[i].roll, db[i].name, db[i].marks);
            return;
        }
    }
    printf("Student not found.\n");
}

int cmp_marks_desc(const void *a, const void *b) {
    const Student *s1 = (const Student *)a;
    const Student *s2 = (const Student *)b;
    return (s2->marks > s1->marks) - (s2->marks < s1->marks);
}

void sort_by_marks() {
    qsort(db, count, sizeof(Student), cmp_marks_desc);
    save_data();
    printf("Sorted by marks (highest first).\n");
    display_all();
}

void delete_student() {
    int r;
    printf("Enter Roll No to delete: ");
    scanf("%d", &r);
    for (int i = 0; i < count; i++) {
        if (db[i].roll == r) {
            for (int j = i; j < count - 1; j++) {
                db[j] = db[j + 1];
            }
            count--;
            save_data();
            printf("Record deleted.\n");
            return;
        }
    }
    printf("Roll No not found.\n");
}

int main() {
    load_data();
    int choice;
    while (1) {
        printf("\n=== Student Management System ===\n");
        printf("1. Add Student\n2. Display All\n3. Search\n4. Sort by Marks\n5. Delete\n0. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) break;
        if (choice == 1) add_student();
        else if (choice == 2) display_all();
        else if (choice == 3) search_student();
        else if (choice == 4) sort_by_marks();
        else if (choice == 5) delete_student();
        else if (choice == 0) break;
        else printf("Invalid choice.\n");
    }
    return 0;
}
