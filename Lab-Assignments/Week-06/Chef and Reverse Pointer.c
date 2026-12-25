/*
 * Problem Title:   Chef and Reverse Pointer
 * CodeChef Code:   1384139749
 * Problem Link:    https://www.codechef.com/viewsolution/1384139749
 * First Submitted: Not verified
 * Status:          Not verified
 * Approach:        Read the test cases and array elements.
 *                  Traverse each array from the last element
 *                  to the first and print the elements in
 *                  reverse order.
 */

#include <stdio.h>

int main() {
long int a[2000];
int tc,n,i,k;
scanf("%d",&tc);
for(i=0;i<tc;i++)
{
    scanf("%d",&n);
    for(k=0;k<n;k++) {
    scanf("%ld",&a[k]); }
    for(k=n-1;k>=0;k--) {
    printf("%ld ",a[k]);
    }
    printf("\n");
}
return 0;
}