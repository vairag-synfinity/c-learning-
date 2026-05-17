int main()
 {
    int value;
    char ch;
    double ans;
    
    printf("Please enter you choice==");
    scanf("%c",&ch);
    printf("Please enter any value:-");
    scanf("%d",&value);
    
    if(ch=='c'||ch=='C'){
        
        ans=(value*9/5)+32;
        printf("Answer is===%lf",ans);
    }else if(ch=='f'||ch=='F'){
            ans=(value-32)*0.56;
        printf("Answer is===%lf",ans);
    }else{
        printf("Invalid choice!!");
    }
    return 0;
    

}