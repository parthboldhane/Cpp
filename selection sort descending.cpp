#include<iostream>
using namespace std;
int main()
{
	int arr[7] = {15, 42, 8, 63, 21, 5, 34};
	int i,j,max,temp;
	for(i=0;i<7;i++)
	{
		max=i;
		for(j=i+1;j<7;j++)
		{
			if(arr[max]<arr[j])
			{
				max=j;
			}
		}
		temp=arr[i];
		arr[i]=arr[max];
		arr[max]=temp;
	}
	for(i=0;i<7;i++)
	{
		cout<<" "<<arr[i];
	}
	return 0;
}
