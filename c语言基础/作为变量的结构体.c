#include <stdio.h>

struct point 
{
   int x;
   int y;
};

struct point create(int x , int y){
    struct point p;
    p.x = x;
    p.y = y;
    return p;
}

int main(){
    printf("请输入坐标值\n");
    int x;
    int y;
    scanf("%d%d" , &x , &y);

     struct point p = create(x , y);
     printf("%d , %d\n" , p.x , p.y);
    return 0;
}