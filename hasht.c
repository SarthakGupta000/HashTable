#include <stdlib.h>
#include <stdio.h>
#include "hash.h"
#define CAPACITY 10


int main() {
    struct HashTable *hasht = newHashT();
    add(hasht, 10, 100);
    add(hasht, 16, 19);
    display(hasht);
    printf("-------\n");
    printf("%d\n", get(hasht, 16));
    printf("%d\n", rem(hasht, 10));
    printf("-------\n");
    display(hasht);
    desHashT(hasht);
    return 0;
}