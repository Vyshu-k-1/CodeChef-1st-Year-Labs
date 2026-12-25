/*
 * Problem Title:   Complex Numbers
 * CodeChef Code:   1401182698
 * Problem Link:    https://www.codechef.com/learn/course/gnara-s1-pps-c-2026-lab-probs/NRYW9/problems/COMPLNUM
 * First Submitted: 27 Nov 2026
 * Status:          Accepted (12/12 test cases)
 * Approach:        Represent a complex number using a structure with real and imaginary
 *                  parts. Use separate functions to read, add, subtract, multiply and
 *                  display complex numbers according to the selected operation.
 */
#include <stdio.h>
typedef struct
{
    int real,imag;
}Complex;
Complex readComplex(int p,int q)
{
    Complex c;
    c.real=p;
    c.imag=q;
    return c;
}
void writeComplex(Complex p){
    if(p.imag<0)
    {
        printf("%d - %di\n",p.real,abs(p.imag));
    }
    else
    printf("%d + %di\n",p.real,p.imag);
}
Complex addComplex(Complex n1,Complex n2)
{
    Complex temp;
    temp.real=n1.real + n2.real;
    temp.imag=n1.imag + n2.imag;
    return temp;
}
Complex subtractionComplex(Complex n1,Complex n2) {
    Complex temp;
    temp.real=n1.real - n2.real;
    temp.imag=n1.imag - n2.imag;
    return temp;
}
Complex multiplyComplex(Complex n1,Complex n2) {
    Complex temp;
    temp.real=(n1.real*n2.real) -(n1.imag *n2.imag);
    temp.imag=(n1.real*n2.imag)+(n1.imag*n2.real);
    return temp;
}
int main(){
    Complex c1,c2,r;
    int choice,q,a,b,c,d;
    scanf("%d",&q);
    while(q--) {
        scanf("%d %d %d %d %d ",&choice,&a,&b,&c,&d);
        c1=readComplex(a,b);
        c2=readComplex(c,d);
        if(choice==1)
        {
            r=addComplex(c1,c2);
        }
        else if(choice==2)
        {
            r=subtractionComplex(c1,c2);
        }
        else if(choice==3)
        {
            r=multiplyComplex(c1,c2);
        }
        writeComplex(r);
    }
    return 0;
}