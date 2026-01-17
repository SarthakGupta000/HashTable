#include <stdlib.h>
#include <stdio.h>
#ifndef CAPACITY
#define CAPACITY 10

struct HashTable {
    int arr[CAPACITY][2];
};

struct HashTable *newHashT() {
    struct HashTable *hasht = (struct HashTable *) malloc(sizeof(struct HashTable));
    return hasht;
}

int hash(int data) {
    return data % CAPACITY; // sorry, my hash function is poor
}

void display(struct HashTable *hasht) { // takes O(n) because only for testing
    for (int i = 0; i < CAPACITY; i++) {
        printf("%d %d\n", hasht->arr[i][0], hasht->arr[i][1]);
    }
}

void desHashT(struct HashTable *hasht) {
    free(hasht);
}

void add(struct HashTable *hasht, int key, int value) {
    int index = hash(key);
    int iter = 0;
    if (hasht->arr[index][0] == key) {
        hasht->arr[index][1] = value;
        return;
    }
    while (hasht->arr[index][0] && iter != CAPACITY) {
        if (index == CAPACITY - 1) {
            index = 0;
            continue;
        }
        index++;
        iter++;
    }
    if (iter == CAPACITY) {
        return;
    }
    hasht->arr[index][0] = key;
    hasht->arr[index][1] = value;
}

int get(struct HashTable *hasht, int key) {
    int index = hash(key);
    int iter = 0;
    while (hasht->arr[index][0] != key && iter != CAPACITY) {
        if (index == CAPACITY - 1) {
            index = 0;
            continue;
        }
        index++;
        iter++;
    }
    if (iter == CAPACITY) {
        return -1;
    }
    return hasht->arr[index][1];
}

int rem(struct HashTable *hasht, int key) {
    int index = hash(key);
    int iter = 0;
    while (hasht->arr[index][0] != key && iter != CAPACITY) {
        if (index == CAPACITY - 1) {
            index = 0;
            continue;
        }
        index++;
        iter++;
    }
    if (iter == CAPACITY) {
        return -1;
    }
    int val = hasht->arr[index][1];
    hasht->arr[index][0] = 0;
    hasht->arr[index][1] = 0;
    return val;
}

#endif