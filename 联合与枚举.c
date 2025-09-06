#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <time.h>
union Var
{
    int a;
    float b;
    double c;
    char d;
    short f[6];//sizeof(Var)==(12->)16(偏移)
};
enum Color
{
    red,blue,green
};
int main() {
    system("color 3F");
   
    union Var var;
    var.a = 10; 
    var.b=10.1;
    printf("%d %f\n",var.a,var.b);//最后一次赋值，其他成员值被覆盖
    printf("%d\n",sizeof(var));//内存长度等于最长的成员，且成员共有一个地址
    
    enum Color color=red;
    int num;
    scanf("%d",&num);
     switch(num)
    {
    case red:
        printf("红色\n");
        break;
    case blue:
        printf("蓝色\n");
        break;
    case green:
        printf("绿色\n");
        break;
    default:
        printf("未知颜色\n");
        break;
    }
  
    
    return 0;
}