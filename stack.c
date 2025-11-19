#include<stdio.h>
#define MAX 3
int stack[MAX];
int top=-1;
void push (int item)
{
	if(top==MAX-1) {
	printf("\n Stack Overflow!");
	return;
	}
	stack[++top]=item;
	printf("\n %d pushed to stack", item);
}
void pop()
{
	if(top==-1)
	{
	printf("\n Stack underflow!");
	return;
	}
	printf("\n %d popped from stack", stack[top--]);
}
void peek()
{
	if (top==-1)
	{
		printf("\n Stack is empty!");
		return;
	}
	printf("\n Top element is %d", stack[top]);
}
void display()
{
	if(top==-1)
	{
		printf("\n Stack is empty!");
		return;
	}
	printf("\n Stack element are: \n");
	for (int i=top; i>=0; i--)
	{
		printf("%d \n", stack[i]);
	}
}
int main() 
{
	int choice, value;
	while(1)
	{
		printf("\n\nSTACK OPERATIONS MENU: ");
		printf("\n1. Push");
		printf("\n2. Pop");
		printf("\n3. Peek");
		printf("\n4. Display");
		printf("\n5. Exit");
		printf("\nENTER YOUR CHOICE: ");
		scanf("%d", &choice);
		switch(choice)
		{
			case 1: printf("\n Enter value to push: ");
			scanf("%d", &value);
			push(value);
			break;
			case 2: pop();
			break;
			case 3: peek();
			break;
			case 4: display();
			break;
			case 5: printf("\n Exiting Program");
			return 0;
			default: printf("\n Invalid choice!");
		}
	}
	return 0;
}
