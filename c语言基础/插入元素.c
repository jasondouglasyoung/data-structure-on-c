#include <stdio.h>

// 顺序表是用有限且大小固定的数组为底层存储空间
// 与动态顺序表中，长度是固定的，不能动态扩展
#define MAXSIZE 100

// 使用类型别名来简化代码
// 这样在以后需要改变元素数据类型时，只需要修改这个typedef
typedef int ElemType;

// 顺序表(Sequential List)结构体定义
// 顺序表是一种利用数组来存储在内存中的线性表
// 优点有：随机存储、存储效率高；缺点是插入/删除时中间位置，需要移动元素
typedef struct{
    ElemType data[MAXSIZE]; // 数据：底层存储空间，最多可以存MAXSIZE个元素
    int length;             // 当前元素个数，也就是数组中有效数据
} seqlist;

// 初始化顺序表
// 初始化的作用就是将顺序表设为 0，表示当前无效元素
// data 数组本身已经在结构体定义时候会自动空间
void initlist(seqlist *l)
{
    l->length = 0;
}

// 尾部追加元素操作
// 这是顺序表的操作方式之一，即在顺序表的末尾追加元素
// 时间复杂度 O(1)，因为只需要在末尾添加，不需要移动其他元素
int appendElem(seqlist *l, ElemType e){
    // 判断顺序表是否已满
    // length 表示当前有效元素个数，MAXSIZE 表示表的最大容量
    if (l->length >= MAXSIZE) {
        printf("顺序表满\n");
        return 0; // 失败
    }

    // 把元素放入到当前有效元素的末尾，位置就是 data[length]
    // 因为下标 0 开始，末尾位置就是 data[length]
    l->data[l->length] = e;

    // 有效长度++
    l->length++;

    return 1; // 成功
}

// 遍历顺序表中的所有元素操作，打印
// 遍历操作所消耗时间复杂度为 O(n)，n 为当前容量
void listElem(seqlist *l){
    for (int i = 0; i < l->length; i++) {
        printf("%d\n", l->data[i]);
    }
    printf("\n");
}

int main(void){
    // 直接在栈上创建一个顺序表实例
    seqlist list;

    // 初始化顺序表，此时 length 设为 0
    initlist(&list);

    // length 表示当前元素个数，以字节计
    printf("初始化成功，目前占用字节为%d\n", list.length);

    // sizeof(list.data) 表示 data 数组的字节数
    // 因为有 MAXSIZE 个 int 的总字节数，通常为 100 * 4 = 400
    printf("目前占用字节为%zu\n", sizeof(list.data));

    // 尾部追加元素，顺序表实现的核心操作
    appendElem(&list, 88);
    appendElem(&list, 77);
    appendElem(&list, 66);
    appendElem(&list, 55);

    // 遍历并打印，当前顺序表中的所有有效元素
    listElem(&list);

    return 0;
}