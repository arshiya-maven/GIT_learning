#include<stdio.h>
#include<header.h>
int main(){
    printf("Hello World\n");
    int a=77,b=25;
    printf("a+b=%d\n",add(a,b));
    printf("a-b=%d\n",sub(a,b));
    printf("a*b=%d\n",mul(a,b));
    printf("a/b=%d\n",div(a,b));
}