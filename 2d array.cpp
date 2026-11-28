// In this code we will first inatilize an 2d array 
// Then we will take numbers from user as an input 
//And then we will print them in console 
#include<iostream>
using namespace std;
int main()
{
	int i,j; int arr[2][3];
	cout<<"Enter 6 Elements in array"<<endl;
	for(i=0;i<2;i++)
	{
		for(j=0;j<3;j++)
		cin>>arr[i][j];
	}
	
	for (i=0;i<2;i++)
	{
		for(j=0;j<3;j++)
		{
			cout<<arr[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
