#include "apc.h"
#include<stdio.h>

int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR,int res)
{
	Dlist *temp1=*tail1;
	Dlist *temp2=*tail2;
	int borrow=0;
	while(temp1 != NULL || temp2 != NULL){
		int digit1=0,digit2=0,diff=0;
		if(temp1 != NULL)
			digit1=temp1->data;
		if(temp2 != NULL)
			digit2=temp2->data;
		digit1=digit1-borrow;
		if(digit1<digit2){
			digit1=digit1+10;
			borrow=1;
		}
		else{
			borrow=0;
		}
		diff=digit1-digit2;
		insert_first(headR,tailR,diff);
		if(temp1 != NULL)
			temp1=temp1->prev;
		if(temp2 != NULL)
			temp2=temp2->prev;
	}
	if(res==0){
		(*headR)->data=-1*((*headR)->data);
	}
	return SUCCESS;
}
