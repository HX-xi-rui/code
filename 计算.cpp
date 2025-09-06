#include<stdio.h>
#include<string.h>
const int maxn=500;
int n;
int top=0;
float v[maxn];
char c[maxn];
void push(float x,int flag)
{
	if (!flag)
	{
		top++;
		c[top]=x;
	} 
	else v[top]=x;
}
int pow(float x,int n)
{
	int sum=1;
	for(int i=1;i<=n;i++) sum*=x;
	return sum;
}
void pop()
{
    if(c[top]=='+') v[top-1]+=v[top];
    if(c[top]=='-') v[top-1]-=v[top];
    if(c[top]=='*') v[top-1]*=v[top];
    if(c[top]=='/') v[top-1]/=v[top];
    if(c[top]=='^') v[top-1]=pow(v[top-1],v[top]);
    v[top]=0;
    --top;    
}
int opr(char x)
{
	if(x=='+'||x=='-') return 0;
	if(x=='*'||x=='/') return 1;
	if(x=='^') return 2;
	return -1;
}
bool check(char x)
{
	if(opr(x)<=opr(c[top])) return true;
	return false;
}
int main()
{
	char s[maxn];
	scanf("%s",s);
	n=strlen(s);
	s[n]=')';
	push('(',0);
	for(int i=0;i<=n;++i)
	{
		while(s[i]=='(') 
		{
			push(s[i],0);
			i++;
		}
		float x=0;
		int flg=0;
		while((s[i]>='0'&&s[i]<='9')||(s[i]== '-'&&c[i - 1]=='('))
		{
			
			if(s[i]=='-')
			{
				i++;
				flg=1;
			}
			x=x*10+s[i]-'0';
			i++;
			if(s[i]=='.')
			{
				i++;
			   /*for(int j=i;j<n;j++)
				s[j]=s[j+1];
			    n--;*/
				float step=0.1;
				while((s[i]>='0'&&s[i]<='9'))
				{
					x=x+(s[i]-'0')*step;
				    step*=0.1;
				    i++;
				}
			}
		}
		if(flg)
		  push(-x,1);
		else
		  push(x,1);
		
		while(1)
		{
			if(s[i]==')')
			{
				while(c[top]!='(') pop();
				v[top-1]=v[top];
				top--;
			}
			else
			{
				while (check(s[i])) pop();
				push(s[i],0);
				break;
			}
			i++;
			if(i>n) break;
		}
	}
	printf("%f",v[0]);
}
      
	   
