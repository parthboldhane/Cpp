#include<iostream>
using namespace std ;
int stack[10];
int top=-1;
void push(int value)
{
	if(top==9)
	{
		cout<<"Overflow\n";
	}
	else
	{
	top++;
	stack[top]=value;
	}
}

void pop()
{
	if (top==-1)
	{
		cout<<"Underflow"<<endl;
	}
	else{
		cout<<"Element Deleted "<<stack[top]<<endl;
		top--;
	}
}

void display()
{
	if(top==-1)
	{
		cout<<"Stack is Empty"<<endl;
	}
	else
	{
		for(int i=top;i>=0;i--)
		{
			cout<<"The Element at Index "<<i<<" is "<<stack[i]<<endl;
		}
	}
}
int main()
{
	push(25);
	push(39);
	push(41);
	push(52);
	display();
	pop();
	display();
	return 0;
}
