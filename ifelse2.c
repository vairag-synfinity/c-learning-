#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter the first value:-");
    scanf("%d",&a);
    printf("Enter the second value:-");
    scanf("%d",&b);

    if(a>=b){
        printf("sub:-%d",a+b);
    }
    else{
        printf("adi:-%d",a+b);
    }
    return 0;
}