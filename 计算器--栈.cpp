#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define SIZE 21
#define INCREASEMENT 10
typedef enum {ERROR=0,OK=1} Status;
typedef enum {FALSE=0,TRUE=1} Bool;

typedef struct{ //栈的结构
    float *pBase;
    float *pTop;
    int size;
} Stack1;

typedef struct{ //栈的结构
    char *pBase;
    char *pTop;
    int size;
} Stack2;

Status Stack1Init(Stack1* pStack){ //初始化栈
    pStack->pBase=(float*)malloc(SIZE* sizeof(float));
    if(pStack->pBase==NULL){
        return ERROR;
    }
    pStack->pTop=pStack->pBase;
    pStack->size=SIZE;
    return OK;    
}  

Status Stack2Init(Stack2* pStack){ //初始化栈
    pStack->pBase=(char*)malloc(SIZE*sizeof(char));
    if(pStack->pBase==NULL){
        return ERROR;
    }
    pStack->pTop=pStack->pBase;
    pStack->size=SIZE;
    return OK;    
}  

void Stack1Free(Stack1* pStack){ //释放�?
    free(pStack->pBase);
    pStack->pBase=NULL;
    pStack->pTop=NULL;
    pStack->size=0;
}

void Stack2Free(Stack2* pStack){ //释放�?
    free(pStack->pBase);
    pStack->pBase=NULL;
    pStack->pTop=NULL;
    pStack->size=0; 
}

void Stack1Clear(Stack1* pStack){ //清空�?
    pStack->pTop=pStack->pBase;
}

void Stack2Clear(Stack2* pStack){ //清空�?
    pStack->pTop=pStack->pBase;
}

int Stack1Length(Stack1* pStack){ //求栈的长�?
    return pStack->pTop-pStack->pBase;
}

int Stack2Length(Stack2* pStack){ //求栈的长�?
    return pStack->pTop-pStack->pBase;
}

Status Stack1GetTop(Stack1* pStack,float* pElem){ //取栈顶指�?
    if(pStack->pTop==pStack->pBase){
        return ERROR;
    }
    *pElem=*(pStack->pTop-1);
    return OK;
}

Status Stack2GetTop(Stack2* pStack,char* pElem){ //取栈顶指�?
    if(pStack->pTop==pStack->pBase){
        return ERROR;
    }
    *pElem=*(pStack->pTop-1);
    return OK;
}

Status Stack1Push(Stack1* pStack,float* pElem){ //入栈
    int newSize=0;
    float* pTemp;
    if(Stack1Length(pStack)>=pStack->size){
        newSize=pStack->size+INCREASEMENT;
        pTemp=(float*)realloc(pStack->pBase,newSize*sizeof(float));
        if(pTemp==NULL){
            return ERROR;
        }
        else{
            pStack->pBase=pTemp;
            pStack->size=newSize;
            pStack->pTop=pStack->pBase+Stack1Length(pStack);
        }
    }
    *(pStack->pTop)=*pElem;
    pStack->pTop++;
    return OK;
}

Status Stack2Push(Stack2* pStack,char* pElem){ //入栈
    int newSize=0;
    char* pTemp;
    if(Stack2Length(pStack)>=pStack->size){
        newSize=pStack->size+INCREASEMENT;
        pTemp=(char*)realloc(pStack->pBase,newSize*sizeof(char));
        if(pTemp==NULL){
            return ERROR;
        }
        else{
            pStack->pBase=pTemp;
            pStack->size=newSize;
            pStack->pTop=pStack->pBase+Stack2Length(pStack);
        }
    }
    *(pStack->pTop)=*pElem;
    pStack->pTop++;
    return OK;
}

Status Stack1Pop(Stack1* pStack,float* pElem){ //出栈
    if(pStack->pTop==pStack->pBase){
        return ERROR;
    }
    else{
        pStack->pTop--;
        *pElem=*(pStack->pTop);
        return OK;
    }
}

Status Stack2Pop(Stack2* pStack,char* pElem){ //出栈
    if(pStack->pTop==pStack->pBase){
        return ERROR;
    }
    else{
        pStack->pTop--;
        *pElem=*(pStack->pTop);
        return OK;
    }
}

Bool Stack1IsEmpty(Stack1* pStack){//判断栈是否为�?
    if(pStack->pTop==pStack->pBase){
        return TRUE;
    }
    else{
        return FALSE;
    }
}

Bool Stack2IsEmpty(Stack2* pStack){//判断栈是否为�?
    if(pStack->pTop==pStack->pBase){
        return TRUE;
    }
    else{
        return FALSE;
    }
}

float power(float x,int a){ //计算乘方
    float d=1;
    for(int i=0;i<a;i++){
        d*=x;
    }
    return d;
}

int factorial(int n)
{
    if(n==0){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}
float my_cos(float x)//cosx=1-x^2/2!+x^4/4!-x^6/6!+...
{
    float sum=1;
    int n=2,i=1;
    while(fabs((power(x,n)/factorial(n))*power(-1,i))>0.0000001){
        sum=sum+((power(x,n)/factorial(n))*power(-1,i));
        i++;
        n+=2;
    }
    return sum;
}
float my_sin(float x)//sinx=x-x^3/3!+x^5/5!-x^7/7!+...
{
    float sum=x;
    int n=3,i=1;
    while(fabs((power(x,n)/factorial(n))*power(-1,i))>0.0000001){
        sum=sum+((power(x,n)/factorial(n))*power(-1,i));
        i++;
        n+=2;
    }
    return sum;
}
float my_tan(float x){
    return my_sin(x)/my_cos(x);
}
float my_ln(float x){
    float sum=x-1;
    int n=2,i=1;
    while(fabs((power(x-1,n)/factorial(n))*power(-1,i))>0.0000001){
        sum=sum+((power(x-1,n)/factorial(n))*power(-1,i));
        i++;
        n++;
    }
    return sum;
}
float my_exp(float x){
    float sum=1;
    int n=1;
    while(fabs((power(x,n)/factorial(n)))>0.0000001){
        sum=sum+((power(x,n)/factorial(n)));
        n++;
    }
    return sum;
}

float CharToFloat(char a[]){ //将字符转成数�?
    int i=0;
    float value=0;
    while(a[i]!='\0'&&a[i]!='.'){
        value=value*10+(a[i]-'0');
        i++;
    }
    if(a[i]=='\0'){
        return value;
    }
    i++;
    float weight=0.1;
    while(a[i]!='\0'){
        value=value+(int)(a[i]-'0')*weight;
        weight*=0.1;
        i++;
    }
    return value;
}

int GetRank(char c){ //判断字符对应的优先级
    switch(c){
        case '#': return 0;
        case '+':
        case '-': return 1;
        case '*':
        case '/': return 2;
        case '^': return 3;
        default: return -1; // 如果字符不在优先级表中，返回-1
    }
}

float Operate(float a,float b,char c){
    switch(c){
        case '+': return a+b;
        case '-': return a-b;
        case '*': return a*b;
        case '/': return a/b;
        case '^': return power(a,b);
        default: return 0; // 默认返回0
    }
}

void ClearArray(char b[SIZE]){
    for(int i=0;i<SIZE;i++){
        b[i]=0;
    }
}
float Calculating(char a[]){ //计算
    char b[SIZE];
    Stack1 operandStack;
    Stack2 operatorStack;
    Stack1Init(&operandStack);
    Stack2Init(&operatorStack);

    float num=0;
    int i=0, j=0;
    char top, c, bottom='#';

    Stack2Push(&operatorStack, &bottom);

    while(a[i]!='\n'){

       if(a[i]=='c'||a[i]=='s'||a[i]=='t')
       {
            int temp=i;
            i+=4;
            while(a[i]!=')')
            b[j++]=a[i++];
            b[j]='\0';
            num=Calculating(b);
            ClearArray(b);
            j=0;
            i++;
            switch(a[temp])
            {
                case 'c':
                   num=my_cos(num);
                   break;
                case 's':
                   num=my_sin(num);
                   break;
                case 't':
                   num=my_tan(num);
            }
            Stack1Push(&operandStack, &num);
       }
      
        if((a[i]>='0' && a[i]<='9') || a[i]=='.'){
            b[j++]=a[i++];
            continue;
        }

        if(j>0){
            b[j]='\0';
            num=CharToFloat(b);
            Stack1Push(&operandStack, &num);
            ClearArray(b);
            j=0;
        }

        if(a[i]=='\0') break;

        c=a[i++];
        int m=GetRank(c), bTop;
        Stack2GetTop(&operatorStack, &top);
        bTop=GetRank(top);

        while(m<=bTop && m!=-1&&c!='('){
            Stack2Pop(&operatorStack, &top);
            float op1, op2;
            Stack1Pop(&operandStack, &op2);
            Stack1Pop(&operandStack, &op1);
            num=Operate(op1, op2, top);
            printf("%f=%f %c %f\n",num , op1, top, op2);
            Stack1Push(&operandStack, &num);
            Stack2GetTop(&operatorStack, &top);
            bTop=GetRank(top);
        }

        if(c!='('){
            Stack2Push(&operatorStack, &c);
        }

        if(a[i]=='(')
        {
            i++;
            while(a[i]!=')')
            b[j++]=a[i++];
            b[j]='\0';
            num=Calculating(b);
            Stack1Push(&operandStack, &num);
            ClearArray(b);
            j=0;
            i++;
        }
        
    }

    /*while(!Stack2IsEmpty(&operatorStack))
    {
        char c;
        Stack2Pop(&operatorStack, &c);
        printf("%c ", c);
    }
     while(!Stack1IsEmpty(&operandStack))
    {
        float op;
        Stack1Pop(&operandStack, &op);
        printf("%f ", op);
    }*/

    while(!Stack2IsEmpty(&operatorStack)){
        Stack2Pop(&operatorStack, &c);
        if(c=='#') break;
        float op1, op2;
        Stack1Pop(&operandStack, &op2);
        Stack1Pop(&operandStack, &op1);
        num=Operate(op1, op2, c);
        printf("%f=%f %c %f\n",num , op1, c, op2);
        Stack1Push(&operandStack, &num);
    }

    Stack1Pop(&operandStack, &num);
    Stack1Free(&operandStack);
    Stack2Free(&operatorStack);
    return num;
}

int main(){
    float result=0;
    char a[SIZE]={0};
    scanf("%s", a);
    result=Calculating(a);
    printf("%f\n", result);
    return 0;
}
//2^2+2*3-2/1+(1+1*2)