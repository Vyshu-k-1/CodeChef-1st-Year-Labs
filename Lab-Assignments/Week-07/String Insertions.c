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