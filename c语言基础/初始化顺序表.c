#include <stdio.h>

#define MAXSIZE  100//定义不能改变值
typedef int elemtype;

typedef struct{
    elemtype data[MAXSIZE];
    int length;
}seqlist;



void initlist(seqlist *l){
    l->length = 0;
}

int main()//该处函数可不加(int argc , char const *argv[])
{
    seqlist list;
    initlist (&list);
    printf("初始化成功，目前占用字节为%d\n" , list.length);
    printf("目前占用字节为%zu\n" , sizeof(list.data));
    return 0;
}