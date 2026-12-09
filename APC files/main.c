#include "apc.h"
#include<stdio.h>
#include<stdlib.h>

int main(int argc,char *argv[])
{
	/* Declare the pointers */
      
	Dlist *head1=NULL, *tail1=NULL;
        Dlist *head2=NULL, *tail2=NULL; 
        Dlist *headR=NULL,*tailR=NULL;


	char operator=argv[2][0];
	digit_to_list(&head1,&tail1,&head2,&tail2,argc,argv);
	/* Function which converts the character digits provided in the arguments to digits and stores it in the list */

		 switch (operator)
		 {
		 	case '+':
                                
		 		/* call the function to perform the addition operation */
				
				if(addition(&head1,&tail1,&head2,&tail2,&headR,&tailR)!=SUCCESS){
					printf("Addition operation failed\n");
					exit(EXIT_FAILURE);
				}
				printf("Result of %s + %s is ",argv[1],argv[3]);
				print_list(headR,tailR);
		 		break;
		 	case '-':	
		 		/* call the function to perform the subtraction operation */
				int res=list_compare(head1,tail1,head2,tail2);
				if(res==1)
				{
					if(subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR,res)!=SUCCESS){
						printf("Subtraction operation failed\n");
						exit(EXIT_FAILURE);
					}
						printf("Result of %s - %s is ",argv[1],argv[3]);
						print_list(headR,tailR);
					
				}
				else if(res==0){
					if(subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR,res)!=SUCCESS){
											printf("Subtraction operation failed\n");
											exit(EXIT_FAILURE);
					}

					printf("Result of %s + %s is ",argv[1],argv[3]);
					print_list(headR,tailR);
				}
				else{
					printf("Result of %s - %s is 0\n",argv[1],argv[3]);
				}
		 		break;
		 	case 'x':	
		 		if(multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR)!=SUCCESS){
		 			printf("Multiplication operation failed\n");
		 			exit(EXIT_FAILURE);
		 		}
		 			printf("Result of %s x %s is ",argv[1],argv[3]);
		 			print_list(headR,tailR);
		  		break;
		  	case '/':	
	 	// 	/* call the function to perform the division operation */
		  		break;
		  	default:
		  		printf("Invalid Input:-( Try again...\n");
		  }
	return 0;
}
