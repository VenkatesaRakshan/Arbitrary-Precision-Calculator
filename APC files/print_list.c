#include<stdio.h>
#include "apc.h"

void print_list(Dlist *head,Dlist *tail){
        if(head==NULL)
	    {
		    printf("INFO : List is empty\n");
	    }
	    else
	    {
	        while (head)		
	        {
		    /* Printing the list */
		        printf("%d", (head) -> data);

		    /* Travering in forward direction */
		        head = (head)-> next;

	            }
    }
    printf("\n");
}
