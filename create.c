#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include"contact.h"
void create_contact(void)
{
	CONTACT *temp;
	CONTACT *newnode;
	char more;
	newnode=malloc(sizeof(CONTACT));
	if(newnode==NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}
	printf("enter the name\n");
	scanf(" %49[^\n]",newnode->name);
	temp=head;
	while(temp!=NULL)
	{
		if(strcmp(temp->name, newnode->name)==0)
		{
			printf("contact already exits\n");
			free(newnode);
			return ;
		}
		temp=temp->next;
	}
	newnode->phone_count=0;
	newnode->emailid[0]='\0';
	newnode->address[0]='\0';
	newnode->next=NULL;
	
	do
	{
		if(newnode->phone_count>=MAX_PHONE)
		{
			printf("Maximum phone number recived\n");
			break;
		}
		printf("enter the phone number\n");
		scanf(" %19s",newnode->phone[newnode->phone_count]);
		newnode->phone_count++;
		if(newnode->phone_count==MAX_PHONE)
		{
			break;

		}
		printf("ADD another Number? (Y/N): \n");
		scanf(" %c",&more);
	}while(more=='Y' || more=='y');

	printf("enter the email (or - for none)\n");
	scanf(" %49s", newnode->emailid);
	if (strcmp(newnode->emailid, "-") == 0)
        newnode->emailid[0] = '\0';

   	printf("Enter address (or - for none): ");
    	scanf(" %99[^\n]", newnode->address);

    	if (strcmp(newnode->address, "-") == 0)
        	newnode->address[0] = '\0';

    	if(head == NULL)
    	{
        	head = newnode;
    	}
    	else
    	{
        	temp = head;

        	while(temp->next != NULL)
            	temp = temp->next;

       	 	temp->next = newnode;
    	}

    	printf("Contact created successfully!\n");

}
