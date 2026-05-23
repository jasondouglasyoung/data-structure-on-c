#include <stdio.h>
#include <string.h>

struct student{
    char name[50];
    int age;
    float score;
};

typedef struct student sa;

sa cs(const char* name , int age , float score){
    sa s;
    strcpy(s.name , name);
    s.age = age;
    s.score = score;
    return s;
}

int main(){
    sa s = cs("alice" , 20 , 95.5);

    printf("%s\n" , s.name);
    printf("%d\n" , s.age);
    printf("%f\n" , s.score);

    return 0;
}