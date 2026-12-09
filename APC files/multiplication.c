#include "apc.h"
#include<stdio.h>
#include<stdlib.h>

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	int count=0;
	Dlist *temp1=*tail1;
	Dlist *temp2=*tail2;
	Dlist *headR1=NULL;
	Dlist *headR2=NULL;
	Dlist *tailR1=NULL;
	Dlist *tailR2=NULL;
	while(temp2!=NULL){
		temp1=*tail1;
		for(int i=0;i<count;i++){
			Dlist *new=malloc(sizeof(Dlist));
			if(headR2==NULL){
				headR2=new;
				tailR2=new;
				new->prev=NULL;
				new->next=NULL;
				new->data=0;
				continue;
			}
			new->prev=NULL;
			new->next=headR2;
			new->data=0;
			headR2=new;
		}
		while(temp1!=NULL){
			int mul=0;
			mul=temp1->data*temp2->data;
			insert_first(&headR1,&tailR1,mul);
			temp1=temp1->prev;
		}
		addition(&headR1,&tailR1,&headR2,&tailR2,headR,tailR);
		temp2=temp2->prev;
		count++;

	}
	return SUCCESS;
}
