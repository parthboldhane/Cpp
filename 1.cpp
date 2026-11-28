#include<iostream>
using namespace std;
int main()
{
	int i, arr[5];
	cout<<"Enter Marks of 5 students"<<endl;
	for(i=0;i<5;i++)
	{
		cin>>arr[i];
	}
	for(i=0;i<5;i++)
	{
		cout<<"The Marks of student "<<i+1<<" is "<<arr[i]<<endl;
	}
	return 0;
}
