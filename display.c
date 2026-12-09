#include<stdio.h>
#include"contact.h"
void display_contact(void)
{
	CONTACT *temp=head;
	int i;
	if(head==NULL)
	{
		printf("Phone book is EMPTY\n");
		return;
	}
	while(temp!=NULL)
	{
		printf("\n-----------------------------\n");
		printf("Name :%s\n",temp->name);
		
		for(i=0;i<temp->phone_count;i++)
		{
			printf("Phone %d: %s\n",i+1, temp->phone[i]);

		}
		printf("Email :%s\n",temp->emailid[0] ? temp->emailid : "Not provided");
		printf("Address : %s\n",temp->address[0] ? temp->address : "Not provided");
		temp=temp->next;
	}
	printf("\n-----------------------------------\n");

}
