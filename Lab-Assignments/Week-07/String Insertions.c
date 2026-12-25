/*
 * Problem Title:   String Insertions
 * CodeChef Code:   1397197382
 * Problem Link:    https://www.codechef.com/learn/course/gnara-s1-pps-c-2026-lab-probs/NRYW7/problems/C6QUE03
 * First Submitted: 20 Nov 2026
 * Status:          Accepted (2/2 test cases)
 * Approach:        Read two strings S and P and the insertion position. Copy the
 *                  characters before the specified position, insert P, then copy the
 *                  remaining characters of S and print the result.
 */
#include <stdio.h>
#include <string.h>
int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        char S[2005], P[1005], result[3005];
        int pos;
        scanf("%s %s", S, P);
        scanf("%d", &pos);
        int len = strlen(S);
        int j = 0;// Copy characters before insertion position
        for (int i = 0; i < pos - 1; i++)
        {
            result[j++] = S[i];
        }// Insert string P
        for (int i = 0; P[i] != '\0'; i++)
        {
            result[j++] = P[i];
        }// Copy remaining characters of S
        for (int i = pos - 1; i < len; i++)
        {
            result[j++] = S[i];
        }
        result[j] = '\0';
        printf("%s\n", result);
    }
    return 0;
}