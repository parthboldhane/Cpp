#include<iostream>
using namespace std;
int main()
{
	int num,i,arr[7]={12,25,8,40,15,30,50};
	int flag=0;
	cout<<"Enter the number to search"<<endl;
	cin>>num;
	cout<<"The Number to search is "<<num<<endl;
	for(i=0;i<7;i++)
	{
		if(arr[i]==num)
		{
			flag=1;
			cout<<"The element is at index "<<i<<endl;
			break;
		}
	}	
		if(flag==0)
		{
			cout<<"Number NOT FOUND"<<endl;
		}
	
	return 0;
}
