#include<stdio.h>

int main() {
    int no,temp,rem,sum,mul=1,len,i;
    printf("Please enter your digit length:");
    scanf("%d",&len);
    printf("Please enter any number!!!!:");
    scanf("%d",&no);
    temp=no;
    
    while(no!=0){
        rem=no%10;
        mul=1;
        for(i=1;i<len;i++){
            mul=mul*rem;
        }
        sum=sum+mul;
        no=no/10;
    }
    
    if(temp==sum){
        printf("Given number is armstrong");
    }else{
        printf("Given number is not armstrong");
    }
    return 0;
}