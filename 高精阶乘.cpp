#include <iostream>
#include <cstring>
using namespace std;
int n,len=1,x[100001];
int main()
{
   
   x[1]=1;
   cin>>n;
   for(int i=1;i<=n;++i)
	{
	    int temp=0;
		for(int j=1;j<=len;j++)
		{
			x[j]=x[j]*i+temp;
			temp=x[j]/10;
			x[j]=x[j]%10;
			if(temp!=0&&j==len) len++;
		}
	}
	for(int i=len;i>=1;i--)
	cout<<x[i];
	return 0;
}




	