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