#include <stdio.h>

void trans(int *a , int *b){
     int temp;
     temp = *a;
     *a = *b;
     *b = temp;
}

int main(){
    int a;
    int b;
    printf("请输入两个数字\n");
    scanf("%d%d" , &a , &b);//注意scanf和printf使用规范

    trans(&a , &b);
    printf("交换之后的结果为%d , %d" , a , b);
    return 0;
}

//通过指针交换两个数字