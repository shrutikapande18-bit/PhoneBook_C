#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include"contact.h"

void load_contact(void)
{
	FILE *fp;
	CONTACT *newnode=NULL;
	CONTACT *temp;
	char buffer[ADDRESS_LEN];
	int i;
	int count;

	fp=fopen("contact.txt","r");

	if(fp==NULL)
	{
		return;
	}
	while(fgets(buffer,sizeof(buffer),fp)!=NULL)
	{
		buffer[strcspn(buffer,"\n")]='\0';
		newnode=malloc(sizeof(CONTACT));
		if(newnode==NULL)
		{
			printf("Memory Allocation failed\n");
			fclose(fp);
			return;
		}
		strcpy(newnode->name,buffer);
		if(fscanf(fp,"%d\n",&count)!=1||count<0||count>MAX_PHONE)
		{
			free(newnode);
			break;
		}
		newnode->phone_count=count;
		for(i=0;i<count;i++)
		{
			if(fgets(newnode->phone[i],sizeof(newnode->phone[i]),fp)==NULL)
			{
				break;
			}
			newnode->phone[i][strcspn(newnode->phone[i],"\n")]='\0';
		}
		if (i != count)
       		{
            		free(newnode);
            		break;
        	}

        	if (fgets(newnode->emailid, sizeof(newnode->emailid), fp) == NULL || fgets(newnode->address, sizeof(newnode->address), fp) == NULL)
        	{
            		free(newnode);
            		break;
       	 	}

    		newnode->emailid[strcspn(newnode->emailid, "\n")] = '\0';

        	newnode->address[strcspn(newnode->address, "\n")] = '\0';
        	newnode->next = NULL;

        	if (head == NULL)
        	{
            		head = newnode;
        	}
        	else
        	{
        	    	temp = head;

            		while (temp->next != NULL)
                	temp = temp->next;

            		temp->next = newnode;
        	}
    	}

    fclose(fp);
}

void free_contact(void)
{
    CONTACT *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}
