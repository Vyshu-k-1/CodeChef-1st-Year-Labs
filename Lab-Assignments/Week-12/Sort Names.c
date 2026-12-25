#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Comparator function for qsort
int compareNames(const void *a, const void *b) {
    return strcmp((const char *)a, (const char *)b);
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    // Constraints: N <= 1000, length of each name <= 100 (+1 for '\0')
    char names[1000][101];

    for (int i = 0; i < n; i++) {
        scanf("%100s", names[i]);
    }

    // Sort the array of strings lexicographically
    qsort(names, n, sizeof(names[0]), compareNames);

    for (int i = 0; i < n; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}