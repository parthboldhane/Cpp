#include<iostream>
using namespace std;
int main()
{
	int arr[8] = {45, 12, 89, 34, 7, 56, 23, 10};
	int i,j,temp,min;
	for(i=0;i<8;i++)
	{
		min=i;
		for(j=i+1;j<8;j++)
		{
			if(arr[j]<arr[min])
			{
				min=j;
			}
		}
		temp=arr[i];
		arr[i]=arr[min];
		arr[min]=temp;
	}
	for(i=0;i<8;i++)
	{
		cout<<" "<<arr[i];
	}
	return 0;
}
