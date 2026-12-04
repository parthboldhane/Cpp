#include<iostream>
using namespace std;
int main()
{
	int num,low=0,high=7,mid;
	int arr[8]={5,12,18,25,32,40,55,68};
 	int flag=0;
	
	cout<<"Enter a number to search"<<endl;
	cin>>num;
	
		while(low<=high)
	{
		mid=(low+high)/2;
		if(arr[mid]==num)
		{
			flag =1;
			cout<<"The element is at Index "<<mid<<endl;
			break;
		}
		else if (num>arr[mid])
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	if(flag==0)
	{
		cout<<"The inserted element is NOT FOUND in respected array"<<endl;
		
	}
	return 0;
}
