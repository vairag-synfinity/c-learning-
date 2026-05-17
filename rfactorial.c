#include<stdio.h>
long int multi(int n);
int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d",&n);
    printf("Factorial of %d = %ld", n, multi(n));
    return 0;
}

long int multi(int n) {
    if (n>=1)
        return n*multi(n-1);
    else
        return 1;
}
