// Question: Sort an array of Student structs by marks in descending order using qsort().
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[30];
    int marks;
} Student;

int cmp_desc(const void *a, const void *b) {
    const Student *s1 = (const Student *)a;
    const Student *s2 = (const Student *)b;
    return (s2->marks > s1->marks) - (s2->marks < s1->marks);
}

int main() {
    Student list[] = {{"Aman", 78}, {"Riya", 94}, {"Kabir", 85}, {"Neha", 91}};
    int n = sizeof(list) / sizeof(list[0]);

    qsort(list, n, sizeof(Student), cmp_desc);

    for (int i = 0; i < n; i++) {
        printf("%s: %d\n", list[i].name, list[i].marks);
    }
    return 0;
}
