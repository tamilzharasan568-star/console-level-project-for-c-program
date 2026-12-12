/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void multi(int a,int b);
void divi(int a,int b);

void add(int a,int b){
    printf( "addtion=");
    printf("%d",a+b);
     printf("\n");
}
void sub(int a,int b)
{
    printf("subraction=");
    printf("%d",a-b);
    printf("\n");
}
void multi(int a,int b)
{
    printf("multiplication =");
    printf("%d",a*b);
     printf("\n");
}
void divi(int a,int b)
{
    printf("division=");
    printf("%d",a/b);
     printf("\n");
}
int main()
{
    int a,b;
    printf("enter two number:");
    scanf("%d%d",&a,&b);
    add(a,b);
    sub(a,b);
    multi(a,b);
    divi(a,b);
}
    