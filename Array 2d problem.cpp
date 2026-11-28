/*Imagine a classroom has 2 rows and 3 columns of students.

Write a C++ program that:
1. Declares a 2D integer array of 2 rows and 3 columns.
2. Takes the roll numbers of 6 students as input.
3. Displays the seating arrangement row-wise. */

#include<iostream>
using namespace std;
int main()
{
	int i,j,arr[2][3];
	cout<<"Enter Roll number to get seating arrangements"<<endl;
	for(i=0;i<2;i++)
	{
		for(j=0;j<3;j++)
		{
			cin>>arr[i][j];
		}
	}
	cout<<"Seating arranement is as follows"<<endl;
	for(i=0;i<2;i++)
	{
		for(j=0;j<3;j++)
		{
			cout<<" "<<arr[i][j];
		}
        cout<<endl;
	}
	cout<<endl;
	return 0;
}
