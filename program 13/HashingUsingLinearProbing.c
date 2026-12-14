#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, m, key, index, count = 0;
    printf("Enter number of employee keys (N): ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    printf("Enter hash table size (m, up to 100): ");
    if (scanf("%d", &m) != 1 || m < 1 || m > 100) return 1;
    int *ht = malloc((size_t)m * sizeof(int));
    if (ht == NULL) return 1;
    for (int i = 0; i < m; i++) ht[i] = -1;
    for (int i = 0; i < n; i++) {
        printf("Enter 4-digit key %d: ", i + 1);
        if (scanf("%d", &key) != 1 || key < 0) { free(ht); return 1; }
        if (count == m) { printf("Hash table full. Skipping key %d.\n", key); continue; }
        index = key % m;
        while (ht[index] != -1) index = (index + 1) % m;
        ht[index] = key; count++;
    }
    printf("\nHash Table:\n");
    for (int i = 0; i < m; i++) {
        if (ht[i] != -1) printf("Address %02d -> %d\n", i, ht[i]);
        else printf("Address %02d -> Empty\n", i);
    }
    free(ht);
    return 0;
}
