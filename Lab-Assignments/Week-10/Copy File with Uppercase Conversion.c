#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *source, *destination;
    char ch;
    // TODO: Open "lower.txt" in read mode ("r") and assign to source
    source=fopen("lower.txt","r");
    // TODO: Open "upper.txt" in write mode ("w") and assign to destination
    destination=fopen("upper.txt","w");
    // TODO: Check if either file failed to open (NULL check)
    // If true, print error message "Unable to open file.n" and return 1
    if(source==NULL || destination==NULL)
    {
        printf("can't open");
        return 0;
    }
    else {
        while((ch=fgetc(source))!=EOF)
        fputc(toupper((unsigned char)ch),destination);
    }
    fclose(source);
    fclose(destination);
    // TODO: Read character by character from source until EOF using fgetc()
    // TODO: Convert each character to uppercase using toupper() and write it
    // to destination using fputc()
    // TODO: Close both source and destination file pointers
    return 0;
}