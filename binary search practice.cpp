#include<iostream>
using namespace std;
int main()
{
	int arr[8]={23,12,1,8,34,54,2,3};
	int key=3,low=0,high=7;
	int flag=0,mid;
	
	while(low<=high)
	{
		mid=(low+high)/2;
		
		if(arr[mid]==key)
		{
			flag=1;
			cout<<"The element is present at index "<<mid<<endl;
			break;
		}
		else if(key<arr[mid])
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
	}
	if(flag==0)
	{
		cout<<"ELEMENT NOT FOUND"<<endl;
	}
	return 0;
}
