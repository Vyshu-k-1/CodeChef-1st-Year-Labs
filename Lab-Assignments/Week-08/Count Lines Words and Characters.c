/*
 * Problem Title:   Count Lines, Words and Characters
 * CodeChef Code:   1397107207
 * Problem Link:    https://www.codechef.com/learn/course/gnara-s1-pps-c-2026-lab-probs/NRYW8/problems/COUNTLINE
 * First Submitted: 20 Nov 2026
 * Status:          Accepted (10/10 test cases)
 * Approach:        Read input line by line until the stopping marker is encountered.
 *                  Count each line and its characters, identify word beginnings using
 *                  whitespace separators, and print the three totals.
 */
#include <stdio.h>

int main() {
    long int char_count=0;
    long int word_count=0;
    long int line_count=0;
    char line[1000000];
    while(fgets(line,sizeof(line),stdin)!=NULL) {
        if(strcmp(line,"-1\n")==0) {
            break;
        }
        line_count++;
        char_count+=strlen(line);
        int in_word=0;
        for(int i=0;line[i]!='\0';i++) {
            if(line[i]==' '|| line=='\t'||line[i]=='\n') {
                in_word=0;
            }
            else if(in_word==0) {
                word_count++;
                in_word=1;
            }
        }
    }
    printf("%ld %ld %ld\n",line_count,word_count,char_count);
    return 0;
}
// your code goes here