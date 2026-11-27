#include <stdio.h>
#include <stdlib.h>
#define SIZE 7

typedef struct Entry {
    int key;
    struct Entry *next;
} Entry;

Entry *table[SIZE] = {NULL};

int hash(int key) {
    return (key % SIZE + SIZE) % SIZE;
}

void insert_key(int key) {
    int idx = hash(key);
    Entry *e = (Entry *)malloc(sizeof(Entry));
    e->key = key;
    e->next = table[idx];
    table[idx] = e;
}

int contains(int key) {
    Entry *curr = table[hash(key)];
    while (curr != NULL) {
        if (curr->key == key) return 1;
        curr = curr->next;
    }
    return 0;
}

int main() {
    insert_key(10);
    insert_key(17);
    insert_key(24);
    insert_key(5);

    printf("Has 17: %d\n", contains(17));
    printf("Has 99: %d\n", contains(99));

    for (int i = 0; i < SIZE; i++) {
        Entry *c = table[i];
        while (c) {
            Entry *t = c;
            c = c->next;
            free(t);
        }
    }
    return 0;
}
