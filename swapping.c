#include <stdio.h>
int main(){
    int a=0;
    int b=0;
    printf(" enter a=");
    scanf("%d",&a);
    printf("enter b=");
    scanf("%d",&b);
    
    printf("BEFORE SWAPPING %d %d\n",a,b);
    
    int *ptr1=&a;
    int *ptr2=&b;
    
    int ptr3=*ptr1;
    *ptr1=*ptr2;
    *ptr2=ptr3;
    printf("AFTER SWAPPNG %d %d",a,b);
}
    
    
