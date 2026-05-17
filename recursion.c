#include <stdio.h>

int add(int no){
    if(no!=0){
        return no+add(no-1);
    }else{
        return 0;
    }
}

int main() {
    int no;
    printf("Please enter any number");
    scanf("%d",&no);
    printf("Addition is===%d",add(no));
    
    
    return 0;
}
