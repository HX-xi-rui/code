#include<iostream>
#include<cstdio>
#include<string>
using namespace std;
long long int a[100001],r[100001],sum=0;
int middle(int s,int t)
{
	int i=s,j=t;
	while(i<j)
	{
		while(i<j&&a[i]<=a[j]) j--;
		if(a[i]>a[j]) 
		{
			swap(a[i],a[j]);
			i++;
		}
		while(i<j&&a[i]<=a[j]) i++;
		if(a[i]>a[j]) 
		{
			swap(a[i],a[j]);
			j--;
		}
	}
	return i;
}
void msort(int h,int d)
{
      if(h<d)
      {
      	int mid=middle(h,d);
      	msort(h,mid);
      	msort(mid+1,d);
	  }
}
int main()
{
  int n;
  cin>>n;
  for(int i=1;i<=n;i++)
	cin>>a[i];
    msort(1,n); 
  for(int i=1;i<=n;i++)
	cout<<a[i]<<' ';
  	cout<<endl;
	system("pause");
}