/*
 * Problem Title:   Print Fibonacci Series
 * CodeChef Code:   1384140207
 * Problem Link:    https://www.codechef.com/viewsolution/1384140207
 * First Submitted: Not verified
 * Status:          Not verified
 * Approach:        Initialize the first two Fibonacci numbers
 *                  as 0 and 1. Calculate subsequent numbers
 *                  by adding the previous two numbers and
 *                  print the series.
 */

#include <stdio.h>

int main() {
    int n,i,f0,f1,fn;
    f0=0;
    f1=1;
    scanf("%d",&n);
    printf("%d %d ",f0,f1);
    for(i=2;i<n;i++)
    {
        fn=f0+f1;
        printf("%d ",fn);
        f0=f1;
        f1=fn;
    }
return 0;
}