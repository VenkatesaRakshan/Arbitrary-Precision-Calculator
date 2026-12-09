#include "apc.h"
#include<stdlib.h>  
#include<stdio.h>
#include<ctype.h>
    
void insert_first(Dlist **head,Dlist **tail,int data){
	Dlist *new=malloc(sizeof(Dlist));
	if(new==NULL){
		printf("Node not created in heap\n");
		exit(EXIT_FAILURE);
	}
	new->prev=NULL;
	new->next=*head;
	new->data=data;
	if(*head==NULL){
		*head=new;
		*tail=new;
	}
	else{
		(*head)->prev=new;
		*head=new;
	}
}

void insert_last(Dlist **head,Dlist **tail,int data){
	Dlist *new=malloc(sizeof(Dlist));
	if(new==NULL){
		printf("Node not created in heap\n");
		exit(EXIT_FAILURE);
	}
	new->next=NULL;
	new->prev=*tail;
	new->data=data;
	if(*tail==NULL){
		*head=new;
		*tail=new;
	}
	else{
		(*tail)->next=new;
		*tail=new;
	}
}

int list_compare(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2){
	int count1=0,count2=0;
	Dlist *temp1=head1;
	Dlist *temp2=head2;
	while(head1!=NULL){
		count1++;
		head1=head1->next;
	}
	while(head2!=NULL){
		count2++;
		head2=head2->next;
	}
	if(count1>count2)
	return 1;
	else if(count1<count2)
	return 0;
	else{
		while(temp1!=NULL && temp2!=NULL){
			if(temp1->data > temp2->data)
			return 1;
			else if(temp1->data < temp2->data)
			return 0;
			temp1=temp1->next;
			temp2=temp2->next;
		}
		return -1;
	}
}

void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,int argc,char *argv[]){
		if(argc<2){
			printf("Provide arguments for perfroming operations\n");
			exit(EXIT_FAILURE);
		}
		if(argc<4){
			printf("Not enough arguments provided for performing operation\n");
			exit(EXIT_FAILURE);
		}
        int i=0;
        while(argv[1][i]!=0){
            if(!(isdigit(argv[1][i]))){
            printf("Invalid 1st argument\n");
            exit(EXIT_FAILURE);
            }
        i++;
        }
        i=0;
        while(argv[3][i]!=0){
            if(!(isdigit(argv[3][i])))
            {
                printf("Invalid 2nd argument\n");
                exit(EXIT_FAILURE);
            }
            i++;
        }


		int j=0;
		while(argv[1][j]!=0){
			insert_last(head1,tail1,argv[1][j]-'0');
			j++;
		}
		j=0;
		while(argv[3][j]!=0){
			insert_last(head2,tail2,argv[3][j]-'0');
			j++;
		}
}