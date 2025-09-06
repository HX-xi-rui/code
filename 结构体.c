#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<time.h>
struct struct1
{
    char name[25];
    int age;
    char sex;
    int score;
};
typedef struct struct1 stu;

struct sex_type 
{
    int man;
    int woman;
};
struct struct2
{
    char name[25];
    int age;
    struct sex_type sex;
    int score;
};
typedef struct struct2 stu2;
 
struct struct3
{
    char *name;
    int age;
    int *score;
};
typedef struct struct3 stu3;

struct student 
{
    char name[25];
    int age;
    int score;
};
typedef struct student stu0;
struct student1 
{
    char *name;
    int age;
    int score;
};
typedef struct student1 stu01;

void fun(stu0 a)
{
     strcpy(a.name,"吴诗呈");
     printf("%s\n",a.name);
}
void fun1(stu0 *a)
{
     strcpy(a->name,"吴诗呈");
     printf("%s\n",a->name);
}
void fun2(stu01 a) 
{
     //a.name=(char*)malloc(sizeof(char)*12);
     //加这句会独立分配内存，不会共享内存，变成值传递
     strcpy(a.name,"吴诗呈");
     printf("%s\n",a.name);
}
void BubbleSort(stu0 *a,int len)
{
    //printf("%d\n",sizeof(a));
    //数组作为函数参数退化为指针，丢失元素精度，即 sizeof(a)=sizeof(int*)=4 而sizeof(a[0])=sizeof(c[0])=36
    for(int i=0;i<len-1;i++)
    {
        for(int j=0;j<len-i-1;j++)
        {
            if(a[j].score<a[j+1].score)//or (a+j)->score>(a+j+1)->score
            {
                stu0 temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
int main()
{
    //system ("color 3F");
    /*struct struct1 a;
    printf("%d\n",sizeof(stu));
    printf("%d\n",sizeof(a));//int a; sizeof(a)=sizeof(int)
    scanf("%s %d %s %d",a.name,&a.age,&a.sex,&a.score);
    printf("姓名： %s\n年龄： %d\n性别： %s\n成绩： %d\n",a.name,a.age,a.sex=='M'?"男":"女",a.score);
    *///栈空间
    
    /*stu *p;int*p1; 
    p=(stu *)malloc(sizeof(stu));
    printf("%d %d",sizeof(p),sizeof(p1));
    scanf("%s %d %c %d",p->name,&p->age,&p->sex,&p->score);
    printf("姓名： %s\n年龄： %d\n性别： %s\n成绩： %d\n",p->name,p->age,p->sex=='M'?"男":"女",p->score);
    free(p);
    *///堆空间、结构体指针  p->变量 or (*p).变量
   
    /*stu2 a;
    scanf("%s %d %d %d %d",a.name,&a.age, &a.sex.man, &a.sex.woman,&a.score);
    printf("姓名： %s\n年龄： %d\n性别： %d 级男性 with %d级女性\n成绩： %d\n",a.name,a.age,a.sex.man,a.sex.woman,a.score);
    *///结构体嵌套

   /*struct sex_type a={1,1};
   struct sex_type b=a;
   b.man=2,b.woman=0;
   printf("%d %d\n",a.man,a.woman);
   printf("%d %d\n",b.man,b.woman);
   struct sex_type *a1=(struct sex_type *)malloc(sizeof(struct sex_type));
   a1->man=1,a1->woman=1;
   struct sex_type *b1=a1;
   b1->man=2,b1->woman=0;
   printf("%d %d\n",a1->man,a1->woman);
   printf("%d %d\n",b1->man,b1->woman);*///结构体指针赋值

    /*stu3 a;
    a.name = (char *)malloc(sizeof(char)*25);
    a.score = (int *)malloc(sizeof(int));
    a.name="张三";
    a.age=18;
    a.score[0]=100;
    printf("姓名： %s\n年龄： %d\n成绩： %d\n",a.name,a.age,*(a.score));//or a.score[0]
    free(a.name);
    free(a.score);

    stu3 *b=(stu3 *)malloc(sizeof(stu3)*3);
    for(int i=0;i<3;i++)
    {
        b[i].name = (char *)malloc(sizeof(char)*25);
        b[i].score = (int *)malloc(sizeof(int));
        scanf("%s %d %d",(b+i)->name,&(b+i)->age,(b+i)->score);//or b[i].变量 不能b[i]->变量 or (b+i).变量
    }
    for(int i=0;i<3;i++)
    {
        printf("姓名： %s\n年龄： %d\n成绩： %d\n",(b+i)->name,(b+i)->age,*((b+i)->score));
    }
    for(int i=0;i<3;i++)
    {
        free((b+i)->name);
        free((b+i)->score);
    }
    free(b);*/
    //结构体与指针

   /*stu0 a={"喜锐",18,100};
   fun(a);//值传递
   printf("%s\n\n",a.name);
   fun1(&a);//地址传递
   printf("%s\n\n",a.name);
   stu01 b={NULL,18,100};
   b.name=(char*)malloc(sizeof(char)*12);
   strcpy(b.name,"喜锐");
   fun2(b);//地址传递
   printf("%s\n\n",b.name);
   free(b.name);
   ////结构体的值传递与地址传递
   stu0 c[3]=
   {
    {"喜锐",18,100},{"吴诗呈",18,150},{"王鑫睿",18,10},
   };
   int len=sizeof(c)/sizeof(c[0]);//---108/36
   BubbleSort(c,len);
   for(int i=0;i<3;i++)
   {
      printf("姓名： %s年龄： %d成绩： %d\n",c[i].name,c[i].age,c[i].score);
   }*///结构体数组长度
   
   /*stu0 a={"喜锐",18,100};
   stu0 b={"吴诗呈",18,150};
   const stu0 *p=&a;
   p=&b;
   stu0*const q=&a;
   q->score=150;*/
   //类比指针的就近原则
}