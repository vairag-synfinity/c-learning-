#include <stdio.h>

int fab(int no){
    if(no==0){
        return 0;
    }else if(no==1){
        return 1;
    }else{
        return fab(no-1)+fab(no-2);
    }
}

int main() {
    int no,i;
    printf("Please enter any number:");
    scanf("%d",&no);
    for(i=0;i<no;i++){
        printf("%d ",fab(i));
    }
    
    return 0;
}
