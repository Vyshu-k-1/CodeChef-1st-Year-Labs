/*
 * Problem Title:   Palindrome Check
 * CodeChef Code:   1397194237
 * Problem Link:    https://www.codechef.com/learn/course/gnara-s1-pps-c-2026-lab-probs/NRYW7/problems/IKESNR11
 * First Submitted: 20 Nov 2026
 * Status:          Accepted (4/4 test cases)
 * Approach:        Read the string, compare characters from the beginning and end moving
 *                  towards the centre, and print True if all corresponding characters
 *                  match; otherwise print False.
 */
#include <stdio.h>

int main() {
    char str[1000000];
    int l,f=1,i,j;
    fgets(str,sizeof(str),stdin);
    l=strlen(str);
    for(i=0,j=l-1;i!=l/2;i++,j--)
    {
         if(str[i]!=str[j])
         {
             f=0;
             break;
         }
    }
    if(f==1)
    printf("True");
    else
    printf("False");// your code goes here
    return 0;
}