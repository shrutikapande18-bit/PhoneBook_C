#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"contact.h"

void delete_contact(void)
{
	CONTACT *temp=head;
	CONTACT *prev=NULL;
	char name[NAME_LEN];
	
	if(head==NULL)
	{
		printf("Phone Book is empty\n");
		return;
	}
	printf("enter the name to delete\n");
	scanf(" %49[^\n]",name);
	while(temp!=NULL)
	{
		if(strcmp(temp->name,name)==0)
		{
			if(prev==NULL)
			{
				head=temp->next;
			}
		
			else
			{
				prev->next=temp->next;
			}
			free(temp);
			printf("Contact deleted successfully\n");
			return ;
		}
		prev=temp;
		temp=temp->next;

	}
	printf("Contact not found\n");
}
