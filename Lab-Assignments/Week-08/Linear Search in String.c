/*
 * Problem Title:   Linear Search in String
 * CodeChef Code:   1397233510
 * Problem Link:    https://www.codechef.com/learn/course/gnara-s1-pps-c-2026-lab-probs/NRYW8/problems/SESO04
 * First Submitted: 20 Nov 2026
 * Status:          Accepted (4/4 test cases)
 * Approach:        Read a string and the target character. Traverse the string from left
 *                  to right, record the first matching index, and print the index or -1
 *                  if the character is not found.
 */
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