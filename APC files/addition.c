#include "apc.h"
#include<stdio.h>
#include<stdlib.h>

int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
    Dlist *temp1=*tail1;
    Dlist *temp2=*tail2;
    int carry=0;
    while(temp1!=NULL || temp2!=NULL){
        int digit1=0,digit2=0;
        if(temp1!=NULL)
            digit1=temp1->data;
        if(temp2!=NULL)
            digit2=temp2->data;
        int sum=0;
        sum=digit1+digit2+carry;
        if(sum>9){
            carry=sum/10;
            sum=sum%10;
        }
        else{
            carry=0;
        }
        insert_first(headR,tailR,sum);
        if(temp1!=NULL)
            temp1=temp1->prev;
        if(temp2!=NULL)
            temp2=temp2->prev;
    }
    if(carry!=0){
        insert_first(headR,tailR,carry);
    }
    
    return SUCCESS;
}
