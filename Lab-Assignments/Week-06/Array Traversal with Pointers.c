/*
 * Problem Title:   Array Traversal with Pointers
 * CodeChef Code:   1376016924
 * Problem Link:    https://www.codechef.com/viewsolution/1376016924
 * First Submitted: Not verified
 * Status:          Not verified
 * Approach:        Read array elements using pointer notation
 *                  and traverse the array using pointer arithmetic
 *                  to print each element.
 */

#include <stdio.h>

int main() {
    int n,i;
    scanf("%d",&n);
int a[n];
for (i=0;i<n;i++)
scanf("%d",a+i);
for(i=0;i<n;i++)
printf("%d\n",*(a+i));
return 0;
}