#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<time.h>
#include<conio.h>
#include<windows.h>
#define WIDE 60
#define HIGH 20
int food[1],score=0,dx,dy,lx,ly,op;
struct BODY
{
    int X;
    int Y;
};
struct SNAKE
{
    int size;
    struct BODY body[WIDE*HIGH];
}snake;

void InitFood()
{   
    food[0]=rand()%WIDE;
    food[1]=rand()%HIGH;
    if(food[0]==0)
    {
        food[0]+=1;
    }
    if(food[1]==0)
    {
        food[1]+=1;
    }
}
void InitSnake()
{
    snake.size=2;
    snake.body[0].X=WIDE/2;
    snake.body[0].Y=HIGH/2;
    snake.body[1].X=WIDE/2-1;
    snake.body[1].Y=HIGH/2;
}
void ShowSnake()
{
    COORD coord;
    coord.X=lx;
    coord.Y=ly;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
    putchar(' ');
    for(int i=0;i<snake.size;i++)
    {
        coord.X=snake.body[i].X;
        coord.Y=snake.body[i].Y;
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
        if(i==0)
        {
            putchar('@');
        }
        else
        {
            putchar('*');
        }
    }
    coord.X=food[0];
    coord.Y=food[1];
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
    putchar('$');
}
void MoveSnake()
{  
    void InitWall();
     
    char key='D';
    while(snake.body[0].X>0&&snake.body[0].X<WIDE
    &&snake.body[0].Y>0&&snake.body[0].Y<HIGH)
    {
        ShowSnake();
       
        while(_kbhit())
        {
            key=_getch();
        }
        switch(key)
       {
        case 'w':case'W':
            dx=0;dy=-1;
            break;
        case 's':case 'S':
            dx=0;dy=1;
            break;
        case 'a':case 'A':
           dx=-1;dy=0;
            break;
        case 'd':case 'D':
            dx=1;dy=0;
            break;
       }
        for(int i=1;i<snake.size;i++)
        {
            if(snake.body[i].X==snake.body[0].X&&snake.body[i].Y==snake.body[0].Y)
            {
                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n游戏结束!\n你的分数是： %d",score);
                return;
            }
        }
        if(snake.body[0].X==food[0]&&snake.body[0].Y==food[1])
        {
            score+=10;
            snake.size++;
            InitFood();
        }
        lx=snake.body[snake.size-1].X;
        ly=snake.body[snake.size-1].Y;
        for(int i=snake.size-1;i>0;i--)
        {
           snake.body[i].X=snake.body[i-1].X;
           snake.body[i].Y=snake.body[i-1].Y;
        }
        snake.body[0].X+=dx;
        snake.body[0].Y+=dy;
        //ShowSnake();
        
        Sleep(1000);
    }
   printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n游戏结束!\n你的分数是： %d",score);

}
void InitWall()
{
    for(int i=0;i<=HIGH;i++)
    {
        for(int j=0;j<=WIDE;j++)
        {
            if(i==0||i==HIGH||j==0||j==WIDE)
             putchar('#');
            else
             putchar(' ');
        }
        putchar('\n');
    }
}
int main()
{
     system("color 90");
      srand((size_t)time(NULL));
      CONSOLE_CURSOR_INFO cci;
      cci.dwSize=sizeof(cci);
      cci.bVisible=FALSE;
      SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE),&cci);
      printf("\n\n\n\n\n\n\n\n\n                         欢迎来玩贪吃蛇游戏单机版！");
      printf("（按下shift切换英文输入,并按下回车，游戏立即开始!）\n");
      printf("操作说明：w:持续向上移动\n");
      printf("          a:持续向左移动\n");
      printf("          d:持续向右移动\n");
      printf("          s:持续向下移动\n");
      printf("吃到$，蛇长度加1，分数加10，碰到墙壁#结算\n");
      getchar();
      system("cls");
      InitFood();
      InitSnake();
      InitWall();
      MoveSnake();
}