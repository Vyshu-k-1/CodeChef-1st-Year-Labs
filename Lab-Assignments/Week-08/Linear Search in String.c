#include <stdio.h>
#include <string.h>

int main() {
    char s[10005];
    char target;

    // Read the first line (string)
    if (fgets(s, sizeof(s), stdin) != NULL) {
        // Remove trailing newline character if present
        s[strcspn(s, "\r\n")] = '\0';

        // Read the second line (target character)
        if (scanf(" %c", &target) == 1) {
            int index = -1;
            for (int i = 0; s[i] != '\0'; i++) {
                if (s[i] == target) {
                    index = i;
                    break;
                }
            }
            printf("%d\n", index);
        }
    }

    return 0;
}