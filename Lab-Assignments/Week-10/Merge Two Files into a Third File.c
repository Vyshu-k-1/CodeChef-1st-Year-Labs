/*
 * Problem Title:   Merge Two Files into a Third File
 * CodeChef Code:   1401262285
 * Problem Link:    https://www.codechef.com/learn/course/gnara-s1-pps-c-2026-lab-probs/NRYW10/problems/MERGEFILES
 * First Submitted: 27 Nov 2026
 * Status:          Accepted (12/12 test cases)
 * Approach:        Open two input files and one output file. Copy the contents of the
 *                  first input file into the output, add a separator, then copy the
 *                  second file and close all files.
 */
#include <stdio.h>
int main()
{
    FILE *file1, *file2, *merged;
    int ch;
    file1=fopen("file1.txt","r");
    file2=fopen("file2.txt","r");
    merged=fopen("merged.txt","w");
    // TODO: Open "file1.txt" and "file2.txt" in read mode ("r")
    // TODO: Open "merged.txt" in write mode ("w")
    if(file1==NULL||file2==NULL||merged==NULL)
    {
        printf("Unable to open file");
        return 1;
    }
    else
    {
        while((ch=fgetc(file1))!=EOF)
        fputc(ch,merged);
        fputc('n',merged);
        while((ch=fgetc(file2))!=EOF)
        fputc(ch,merged);
    }
    // TODO: Perform a NULL check on all file pointers
    // If any pointer is NULL, print "Unable to open file.n" and return 1
    // TODO: Copy content from file1 to merged character by character using
    // fgetc() and fputc()
    // TODO: Append a newline character ('n') to merged file to separate the
    // contents
    // TODO: Copy content from file2 to merged character by character
    fclose(file1);
    fclose(file2);
    fclose(merged);
    // TODO: Close all opened file pointers (file1, file2, merged)
    return 0;
}