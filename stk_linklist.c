//Stack using Linked list

#include<stdio.h>
#include<stdlib.h>

struct Node{
	int data;
	struct Node *next;
};

struct Node *top = NULL;

void push(){
	struct Node *newnode;
	int value;
	
	newnode = (struct Node*)malloc(sizeof(struct Node));
	
	if(newnode == NULL){
		printf("Memory allocation failed\n");
		return;
	}
	
	printf("Enter the value: ");
	scanf("%d",&value);
	
	newnode->data = value;
	newnode->next = top;
	top = newnode;
	
	printf("Element pushed successfully\n");
}

void pop(){
	struct Node *temp;
	
	if(top == NULL){
		printf("Stack Underflow\n");
	}
	else{
		temp = top;
		printf("Deleted element: %d\n",top->data);
		top = top->next;
		free(temp);
	}
}

void display(){
	struct Node *temp;
	
	if(top == NULL){
		printf("Stack is empty\n");
	}
	else{
		temp = top;
		
		printf("Stack elements are:\n");
		
		while(temp != NULL){
			printf("%d ",temp->data);
			temp = temp->next;
		}
	}
}

int main(){
	int choice;
	
	do{
		printf("\n..........STACK MENU............\n");
		printf("1. Push\n");
		printf("2. Pop\n");
		printf("3. Display\n");
		printf("4. Exit\n");
		
		printf("Enter your choice: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				push();
				break;
				
			case 2:
				pop();
				break;
				
			case 3:
				display();
				break;
				
			case 4:
				printf("Exiting......\n");
				break;
				
			default:
				printf("Invalid choice\n");
		}
	}while(choice!=4);
	
	return 0;
}
