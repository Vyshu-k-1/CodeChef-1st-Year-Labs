/*
 * Problem Title:   Delete N Characters
 * CodeChef Code:   1397192144
 * Problem Link:    https://www.codechef.com/learn/course/gnara-s1-pps-c-2026-lab-probs/NRYW7/problems/DELNCHARS
 * First Submitted: 20 Nov 2026
 * Status:          Accepted (5/5 test cases)
 * Approach:        Read the string, starting position and number of characters to delete.
 *                  Copy the characters before that position and then copy the remaining
 *                  characters after the deletion range. Print the modified string.
 */
#include<stdio.h>
#include<string.h>
int main(){
    char S[1000000],t[1000000];
    int l,P,N,i,j;
    scanf("%s",&S);
    scanf("%d %d",&P,&N);
    l=strlen(S);
    if(P>l)
    printf("%s",S);
    else {
        for(i=0;i<P;i++)
        t[i]=S[i];
        for(j=P+N;S[j]!='\0';j++,i++)
        t[i]=S[j];
        t[i]='\0';
    }
    printf("%s",t);
    return 0;
}