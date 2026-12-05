#include<iostream>
using namespace std;
int main()
{
	int arr[6] = {29, 10, 14, 37, 13, 5};
	int i,j,min,temp;
	for (i=0;i<6;i++)
	{
		min=i;
		for(j=i+1;j<6;j++)
		{
			if(arr[min]>arr[j])
			{
				min=j;
			}
		}
		temp=arr[i];
		arr[i]=arr[min];
		arr[min]=temp;
	}
	for(i=0;i<6;i++)
	{
		cout<<" "<<arr[i];
	}
	return 0;
}
