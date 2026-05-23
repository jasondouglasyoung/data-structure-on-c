#include <stdio.h>

#define MAXSIZE 100
typedef int ElemType;

typedef struct{
    ElemType data[MAXSIZE];
    int length;
}seqlist;

void initlist(seqlist *l)
{
    l->length = 0;
}
//此函数为初始化功能，为尾部添加的操作

int appendElem(seqlist *l ,ElemType e){
    if(l->length >= MAXSIZE){
     printf("顺序表满\n");
     return 0;
    }

    l->data[l->length] = e;
    l->length++;
    return 1;//返回为成功Ԫ素的操作
}

int main(){
    seqlist list;
    initlist(&list);
    printf("初始化成功，目前占用字节为%d\n" , list.length);
    printf("目前占用字节为%zu\n" , sizeof(list.data));
    appendElem(&list , 88);

    return 0;
}