#include<bits/stdc++.h>
using namespace std;
int a[1001],temp[1001];
void merge(int l,int mid,int r)
{
	int i=l,j=mid+1,k=l;
	while(i<=mid&&j<=r)
	{
		if(a[i]<a[j])
		temp[k++]=a[i++];
		else
		temp[k++]=a[j++];
	}
	while(i<=mid)
	temp[k++]=a[i++];
	while(j<=r)
	temp[k++]=a[j++];
	for(int i=l;i<=r;i++)
	a[i]=temp[i];
}
void msort(int l,int r)
{
	if(l<r)
	{
		int mid=(l+r)/2;
		msort(l,mid);
		msort(mid+1,r);
		merge(l,mid,r);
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
}