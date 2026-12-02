
#include <stdio.h>

#define SIZE 10

int main() {
    int hash[SIZE], n, key, i, index, j;

    for (i = 0; i < SIZE; i++)
        hash[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter key: ");
        scanf("%d", &key);

        index = key % SIZE;

        for (j = 0; j < SIZE; j++) {
            int pos = (index + j) % SIZE;

            if (hash[pos] == -1) {
                hash[pos] = key;
                break;
            }
        }

        if (j == SIZE)
            printf("Hash table is full\n");
    }

    printf("\nHash Table:\n");
    for (i = 0; i < SIZE; i++)
        printf("%d : %d\n", i, hash[i]);

    return 0;
}
