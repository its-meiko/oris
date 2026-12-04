#include<stdio.h>
#include<stdlib.h>

struct Node{
	int data;
	struct Node*next;
};

struct Node*head = NULL;

/*Function prototype*/
void createList();
void insertBeginning();
void insertEnd();
void insertPosition();
void display();

void createList(){
	struct Node*newNode, *temp;
	int n, i;
	
	printf("Enter number of nodes: ");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		newNode = (struct Node*)malloc(sizeof(struct Node));
		
		printf("Enter data: ");
		scanf("%d",&newNode->data);
		newNode->next = NULL;
		
		if(head == NULL){
			head = newNode;
		}
		else{
			temp = head;
			
			while(temp->next != NULL){
				temp = temp->next;
			}
			
			temp->next = newNode;
		}
	}
}

void insertBeginning(){
	struct Node*newNode;
	
	newNode = (struct Node*)malloc(sizeof(struct Node));
	
	printf("Enter data: ");
	scanf("%d",&newNode->data);
	
	newNode->next = head;
	head = newNode;
	
	printf("Node inserted at beginning.\n");
}

void insertEnd(){
	struct Node*newNode, *temp;
	
	newNode = (struct Node*)malloc(sizeof(struct Node));
	
	printf("Enter data: ");
	scanf("%d",&newNode->data);
	
	newNode->next = NULL;
	
	if(head == NULL){
		head = newNode;
	}
	else{
		temp = head;
		
		while(temp->next != NULL){
			temp = temp->next;
		}
		
		temp->next = newNode;
	}
	
	printf("Node inserted at end.\n");
}

void insertPosition(){
	struct Node*newNode, *temp;
	int position, i;
	
	newNode = (struct Node*)malloc(sizeof(struct Node));
	
	printf("Enter the position: ");
	scanf("%d",&position);
	
	printf("Enter data: ");
	scanf("%d",&newNode->data);
	
	if(position == 1){
		newNode->next = head;
		head = newNode;
	}
	else{
		temp = head;
		
		for(i=1;i<position-1 && temp!=NULL;i++){
			temp = temp->next;
		}
		
		if(temp == NULL){
			printf("Invalid position.\n");
			free(newNode);
		}
		else{
			newNode->next = temp->next;
			temp->next = newNode;
			
			printf("Node inserted at position %d.\n",position);
		}
	}
}

void display(){
	struct Node*temp;
	
	temp = head;
	
	printf("\nLinked List: ");
	while(temp!=NULL){
		printf("%d->",temp->data);
		temp = temp->next;
	}
	
	printf("NULL\n");
}

int main(){
	int choice;
	
	createList();
	
	while(1){
		printf("\n------------------ MENU ------------------\n");
		printf("1. Insert at beginning.\n");
		printf("2. Insert at end.\n");
		printf("3. Insert at any position.\n");
		printf("4. Display.\n");
		printf("5. Exit.\n");
		printf("\n");
		
		printf("Enter your choice: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				insertBeginning();
				break;
				
			case 2:
				insertEnd();
				break;
			
			case 3:
				insertPosition();
				break;
				
			case 4:
				display();
				break;
				
			case 5:
				return 0;
				
			default:
				printf("Invalid choice.\n");
		}
	}
	
	return 0;
}
