#include<stdio.h>
#include<string.h>
#include"contact.h"

void edit_contact(void)
{
	CONTACT *temp=head;
	char name[NAME_LEN];
	char choice;
//	int i;
	
	printf("enter the name to edit: \n");
	scanf(" %49[^\n]",name);

	while(temp!=NULL)
	{
		if(strcmp(temp->name,name)==0)
		{
			printf("\n CONTACT FOUND \n");
			printf("1. Edit phone number\n");
			printf("2. Edit email address\n");
			printf("3. Edit address\n");
			printf("Enter the choice: \n");
			scanf(" %c",&choice);
			
			switch(choice)
			{
				case '1': temp->phone_count=0;
					  do{
						  if(temp->phone_count >= MAX_PHONE)
						  {
							  printf("Maximum phone numbers reached\n");
							  break;
						  }
						  printf("Enter the phone number\n");
						  scanf(" %19s",temp->phone[temp->phone_count]);
						  temp->phone_count++;
						  if(temp->phone_count==MAX_PHONE)
						  {
							  break;
						  }
						  printf("Add another number? (Y/N): \n");
						  scanf(" %c",&choice);

					  }while(choice=='y' || choice=='Y');
					  break;

				case '2': printf("Enter new email (or - for none): ");
					  scanf(" %59s", temp->emailid);

					  if(strcmp(temp->emailid,"-")==0)
					  {
						  temp->emailid[0]='\0';

					  }
					  break;
				case '3': printf("Enter the new address\n");
					  scanf(" %99[^\n]",temp->address);
					  
					  if(strcmp(temp->address,"-")==0)
					  {
						  temp->address[0]='\0';

					  }
					  break;
				default: printf("Invalid choice!\n");
					 return;

			}
			printf("CONTACT UPDATED SUCCESSFULLY\n");
			return;

		}
		temp=temp->next;
	}
	printf("CONTACT NOT FOUND\n");
}
