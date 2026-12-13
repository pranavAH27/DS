#include <stdio.h>
#include <stdlib.h>

int *ht;
int m;
int count = 0;

int hash_func(int key) {
    return key % m;
}

void insert(int key) {
    if (count == m) {
        printf("Hash Table is full. Cannot insert key %d.\n", key);
        return;
    }

    int index = hash_func(key);

    if (ht[index] == -1) {
        ht[index] = key;
        count++;
        printf("Key %d stored at address %02d.\n", key, index);
    } else {
        printf("Collision occurred for key %d at address %02d. Using linear probing...\n", key, index);
        int probe_index = (index + 1) % m;

        while (probe_index != index) {
            if (ht[probe_index] == -1) {
                ht[probe_index] = key;
                count++;
                printf("Key %d placed at address %02d.\n", key, probe_index);
                return;
            }
            probe_index = (probe_index + 1) % m;
        }
    }
}

void display() {
    printf("\nHash Table Contents:\n");
    printf("Address\tKey\n");
    for (int i = 0; i < m; i++) {
        if (ht[i] == -1) {
            printf("%02d\tEmpty\n", i);
        } else {
            printf("%02d\t%d\n", i, ht[i]);
        }
    }
}

int main() {
    int n, i, key;

    printf("Enter the number of hash table locations (m, up to 100): ");
    scanf("%d", &m);

    if (m <= 0 || m > 100) {
        printf("Invalid hash table size.\n");
        return 1;
    }

    ht = (int *)malloc(m * sizeof(int));
    if (ht == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < m; i++) {
        ht[i] = -1;
    }

    printf("Enter the number of employee keys (N): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter 4-digit employee key %d: ", i + 1);
        scanf("%d", &key);
        insert(key);
    }

    display();

    free(ht);
    return 0;
}
