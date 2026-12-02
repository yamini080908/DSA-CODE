//write a program for a stack functions using linked list
#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};

struct node *top=NULL, *head=NULL,*newnode;
void main(){
	int choice;
	do{
		printf("\n 1.PUSH\n");
		printf("\n 2.POP \n ");
		printf("\n 3.DISPLAY \n ");
		printf("\n 4.EXIT \n ");
		 
		 printf("Choose option:");
		 scanf("%d",&choice);
		 switch(choice){
		 	
		 	case 1:PUSH();
			 //PUSH function has to be called
		 	break;
		 	
		 	case 2://POP();
			 //POP function has to be called
		 	break;
		 	
		 	case 3://DISPLAY();
			 //DISPLAY function has to be called
		 	break;
		 	
		 	case 4:
		 	break;
		 	
		 	default : exit(0);
		 }
		
	}while(choice!=4);
} 
void PUSH(){
	
	if(head==NULL){
	newnode= (struct node *)malloc(sizeof(struct node));//creating new node of size struct node
     head=newnode;
     top=newnode;
     newnode ->next=NULL;
     printf("Enter the data for new node:");
		scanf("%d",&top->data);
		
		printf("Data in newnode is:%d",top->data);
		
     
}

		
		
	
	else{
	     	newnode= (struct node *)malloc(sizeof(struct node));//creating new node of size struct node
	     	top->next=newnode;
	     	prev =top;
	     	top=newnode;
	     	newnode->next=NULL;
	     	printf("Enter the data for new node:");
		scanf("%d",&top->data);
		
		printf("Data in newnode is:%d",top->data);
    }
}

