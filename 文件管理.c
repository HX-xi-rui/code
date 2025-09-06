#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<time.h>
enum opt
{
  add,sub,mtl,dive
};
int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}
typedef struct student
{
    char name[20];
    int age;
    int score;
}stu;
int main()
{
    /*FILE* fp=fopen("C:\\Users\\26771\\Desktop\\output\\text.txt","r");
    if(fp==NULL)
    {
        printf("文件打开失败\n");
        return -1;
    }
    printf("文件打开成功\n");
    char ch;
    while((ch=fgetc(fp))!=EOF)
    {
        printf("%c",ch);
    }
    printf("\n");
    fclose(fp);*/
    // 读文件

    
   /* FILE*fp=fopen("C:\\Users\\26771\\Desktop\\output\\text.txt","w");
   if(fp==NULL)
    {
        printf("文件打开失败\n");
        return -1;
    }
    while(1)
    {
        char ch;
        scanf("%c",&ch);
        if(ch=='@')
        break;
        fputc(ch,fp);
    }
    fclose(fp);
    // 写文件

    fp=fopen("C:\\Users\\26771\\Desktop\\output\\text.txt","r");
    char ch;
     while((ch=fgetc(fp))!=EOF)
    {
        printf("%c",ch);
    }
    fclose(fp); *///写后读


   /*FILE* fp=fopen("C:\\Users\\26771\\Desktop\\output\\FILE.txt","r");
    if(fp==NULL)
    {
        printf("文件打开失败\n");
        return -1;
    }
    char*p=(char*)malloc(sizeof(char)*100);
    while(!feof(fp))
    {
        memset(p,0,100);
        fgets(p,100,fp);
        printf("%s\n",p);
    }
    free(p);
    fclose(fp);*/
    // 行读取文件

    /*FILE* fp=fopen("C:\\Users\\26771\\Desktop\\output\\FILE.txt","w");
    if(fp==NULL)
    {
        printf("文件打开失败\n");
        return -1;
    }
    char ch[]="喜锐\n和\0他";//\n换行 \0结束符
    fputs(ch,fp);
    fclose(fp);*/
    // 行写入文件

    /*FILE* fp=fopen("C:\\Users\\26771\\Desktop\\output\\FILE.txt","w");
    if(fp==NULL)
    {
        printf("文件打开失败\n");
        return -1;
    }
    char*p=(char*)malloc(sizeof(char)*1024);
    while(1)
    {
        memset(p,0,1024);
        //scanf("%s",p);
        scanf("%[^\n]",p);// %[^\n]表示输入的字符串中不包含换行符
        getchar();
        
        if(strcmp(p,"exit")==0)
        break;
        strcat(p,"\n");
        fputs(p,fp);
    }
    fclose(fp);
    free(p);*/
    // 行写入文件

   /* srand(time(NULL));
    FILE *fp=fopen("C:\\Users\\26771\\Desktop\\output\\FILE.txt","w");
    if(fp==NULL)
    {
        printf("文件打开失败\n");
        return -1;
    }
    int a,b; char c;
    char*p=(char*)malloc(sizeof(char)*20);
    for(int i=0;i<100;i++)
    {
        a=rand()%10+1;
        b=rand()%10+1;
        switch(rand()%4)
        {
            case add:c='+';break;
            case sub:c='-';break;
            case mtl:c='*';break;
            case dive:c='/';break;
        }
        sprintf(p,"%d%c%d=\n",a,c,b);
        fputs(p,fp);
    }
    fclose(fp);
    free(p);*/
    //四则运算题目读入
   /* FILE *fp1=fopen("C:\\Users\\26771\\Desktop\\output\\FILE.txt","r");
    FILE *fp2=fopen("C:\\Users\\26771\\Desktop\\output\\FILE.result.txt","w");
    if(fp1==NULL||fp2==NULL)
    {
        printf("文件打开失败");
        return -1;
    }
    char *p=(char*)malloc(sizeof(char)*20);
    int a,b, sum;char c;
    for(int i=0;i<100;i++)
    {
        memset(p,0,20);
        fgets(p,20,fp1);
        sscanf(p,"%d%c%d=\n",&a,&c,&b);
        switch(c)
        {
            case '+':sum=a+b;break;
            case '-':sum=a-b;break;
            case '*':sum=a*b;break;
            case '/':sum=a/b;break;
        }
        memset(p,0,20);
        sprintf(p,"%d%c%d=%d\n",a,c,b,sum);
        fputs(p,fp2);
    }
    free(p);
    fclose(fp1);
    fclose(fp2);*/
    //四则运算结果

    /*FILE* fp1=fopen("C:\\Users\\26771\\Desktop\\output\\text.txt","w");
     if(fp1==NULL)
    {
        printf("文件打开失败！");
        return -1;
    }
    char ch[]="HELLO,橙子";
    fprintf(fp1,"%s",ch);
    fclose(fp1);
    //格式化读入
    FILE* fp2=fopen("C:\\Users\\26771\\Desktop\\output\\text.txt","r");
    if(fp2==NULL)
    {
        printf("文件打开失败！");
        return -1;
    }
    char*p=(char*)malloc(sizeof(char)*10000);
    fscanf(fp2,"%s",p);//遇到换行和空格停止 [^\n] or [^\0] 避免
    printf("%s",p);
    fclose(fp2);
    free(p);*/
    //格式化读出
   
    /*srand(time(NULL));
    FILE*fp=fopen("C:\\Users\\26771\\Desktop\\output\\数据.txt","w");
    if(!fp)
    {
        printf("文件打开失败！");
        return -1;
    }
    for(int i=0;i<1000;i++)
    {
        fprintf(fp,"%d\n",rand()%256);
    }
    fclose(fp);

    FILE* fp1=fopen("C:\\Users\\26771\\Desktop\\output\\数据.txt","r");
    FILE* fp2=fopen("C:\\Users\\26771\\Desktop\\output\\数据排序.txt","w");
    if(!fp1||!fp2)
    {
        printf("文件打开失败！");
        return -1;
    }
    int*arr=(int*)malloc(sizeof(int)*1000);
    for(int i=0;i<1000;i++)
    {
        fscanf(fp1,"%d\n",&arr[i]);
    }
    qsort(arr,1000,sizeof(int),cmp);
    for(int i=0;i<1000;i++)
    {
        fprintf(fp2,"%d\n",arr[i]);
    }
    fclose(fp1);
    fclose(fp2);
    free(arr);*/
    //格式化输入输出的四则运算


    /*FILE* fp=fopen("C:\\Users\\26771\\Desktop\\output\\text.txt","wb");
    if(fp==NULL)
    {
        printf("文件打开失败");
        return -1;
    }
    //int a=1234;
    fwrite(&a,sizeof(int),1,fp);

    //int arr[]={1,2,3,4,5};
   fwrite(arr,sizeof(int),5,fp);

   //stu s[3]=
   {  {"张三",18,90},
     {"李四",19,80},
     {"王五",20,70}
   };
   fwrite(s,sizeof(stu),3,fp);
    fclose(fp);
    fp=fopen("C:\\Users\\26771\\Desktop\\output\\text.txt","rb");
   // int value;
    fread(&value,sizeof(int),1,fp);

   //int value[5];
   fread(value,sizeof(int),5,fp); 
  
    //stu s1[3];
    fread(s1,sizeof(stu),3,fp);
    for(int i=0;i<3;i++)
    {
        printf("%s %d %d\n",s1[i].name,s1[i].age,s1[i].score);
    }
    fclose(fp);*/
    //块读写
    
}
