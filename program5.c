//program 5
#include<stdio.h>
int main(){
    int age;
    printf("enter age:");
    scanf("%d" , &age);
    if(age>=18){
        printf("adult\n");
        printf("they can vote\n");
        printf("they can drive\n");
    }
    else{
        printf("not adult\n");
        printf("they can not vote\n");
        printf("they can not drive\n");
    }
    printf("thank you");
    return 0;
}
