#include <stdio.h>
#include <stdlib.h>

struct Node{
	int data;
	struct Node *next;
};

struct Node *head = NULL;

void createList();
void deleteBeginning();
void deleteEnd();
void deletePosition();
void display();

/* Create linked list */
void createList(){
	struct Node *newNode, *temp;
	int n, i;
	printf("Enter number of nodes: ");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++){
		newNode = (struct Node*)malloc(sizeof(struct Node));
		printf("Enter data for node %d: ", i);
		scanf("%d", &newNode->data);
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
	
void deleteBeginning(){
	struct Node *temp;
	
	if(head == NULL){
		printf("List is empty.\n");
	}
	else{
		temp = head;
		head = head->next;
		free(temp);
		
		printf("Node deleted from beginning.\n");
	}
}

void deleteEnd(){
	struct Node *temp, *prev;
	if(head == NULL){
		printf("List is empty.\n");
	}
	else if(head->next == NULL){
		free(head);
		head = NULL;
		
		printf("Node deleted from end.\n");
	}
	else{
		temp = head;
		
		while(temp->next != NULL){
			prev = temp;
			temp = temp->next;
		}

		prev->next = NULL;
		free(temp);
		
		printf("Node deleted from end.\n");
	}
}

void deletePosition(){
	struct Node *temp, *prev;
	int position, i;
	if(head == NULL){
		printf("List is empty.\n");
		return;
	}

	printf("Enter position to delete: ");
	scanf("%d", &position);
	
	if(position == 1){
		temp = head;
		head = head->next;
		free(temp);
		
		printf("Node deleted from position 1.\n");
	}
	else{
		temp = head;
		for(i = 1; i < position && temp != NULL; i++){
			prev = temp;
			temp = temp->next;
		}

		if(temp == NULL){
			printf("Invalid position.\n");
		}
		else{
			prev->next = temp->next;
			free(temp);
		
			printf("Node deleted from position %d.\n", position);
		}
	}
}

void display(){
	struct Node *temp;
	
	if(head == NULL){
		printf("List is empty.\n");
		return;
	}
	
	temp = head;
	printf("\nLinked List: ");
	while(temp != NULL){
		printf("%d -> ", temp->data);
		temp = temp->next;
	}
	printf("NULL\n");
}

int main(){
	int choice;
	createList();

	while(1){
		printf("\n------------------ MENU ------------------\n");
		printf("1. Delete at beginning\n");
		printf("2. Delete at end\n");
		printf("3. Delete at any position\n");
		printf("4. Display\n");
		printf("5. Exit\n");
		printf("\n");
	
		printf("Enter your choice: ");
		scanf("%d", &choice);
	
		switch(choice){
			case 1:
				deleteBeginning();
				break;
				
			case 2:
				deleteEnd();
				break;
				
			case 3:
				deletePosition();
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
