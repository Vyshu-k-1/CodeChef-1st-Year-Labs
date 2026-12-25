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