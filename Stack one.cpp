#include<iostream>
using namespace std;
int stack[10];
int top = -1;

void push(int value)
{
	if(top==9)
	{
		cout<<"Overflow"<<endl;
	}
	else
	{
		top++;
		stack[top] =value;
	}
}
void pop()
{
	if(top==-1)
	{
		cout<<"UnderFlow"<<endl;
	}
	else
	{
		cout<<"Item Deleted "<<stack[top]<<endl;
		top--;
	}
}

void display()
{
	
	if(top==-1)
	{
		cout<<"stack is empty"<<endl;
	}
	else 
	{
		
		for(int i=top;i>=0;i--)
		{
			cout<<stack[i]<<endl;
		}
	}
}
int main()
{
    push(25);
    push(39);
    push(41);
    push(52);

    pop();

    display();

    return 0;
}
