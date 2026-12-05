#include<iostream>
using namespace std;
int main()
{
	int arr[8] = {5, 12, 18, 25, 32, 40, 55, 68};
	int low=0,high=7,mid;
	int flag=0,key=25;
	while(low<=high)
	{
		mid=(low+high)/2;
		if (arr[mid]==key)
		{
			flag=1;
			cout<<"The element is found at index "<<mid<<endl;
			break;
     	}
		else if (key>arr[mid])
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
		cout<<"NOT FOUND "<<key<<"IN THE GIVEN ARRAY "<<endl;
	}
	return 0;
}
	
