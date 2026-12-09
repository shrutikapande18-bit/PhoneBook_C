#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"contact.h"

void search_contact(void)
{
	CONTACT *temp=head;
	char name[NAME_LEN];
	int i;
	
	printf("Enter the name to find\n");
	scanf(" %49[^\n]",name);
	while(temp!=NULL)
	{
		if(strcmp(temp->name,name)==0)
		{
			printf("Contact found\n");
			printf("Name: %s\n",temp->name);

			for(i=0;i<temp->phone_count;i++)
			{
				printf("Phone %d: %s\n",i+1,temp->phone[i]);
			}
			printf("Email: %s\n",temp->emailid[0]?temp->emailid:"Not provided");
			printf("Address: %s\n",temp->address[0]?temp->address:"Not provided");
			
			return;
		}
		temp=temp->next;
	}
	printf("Contact not found\n");
}
