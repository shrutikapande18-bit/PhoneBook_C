#include<stdio.h>
#include"contact.h"

void save_contact(void)
{
	FILE *fp;
	CONTACT *temp=head;
	int i;
	fp=fopen("contact.txt","w");

	if(fp==NULL)
	{
		printf("Unable to open the file for saving\n");
		return;
	}
	while(temp!=NULL)
	{
		fprintf(fp, "%s\n",temp->name);
		fprintf(fp, "%d\n",temp->phone_count);
		
		for(i=0;i<temp->phone_count;i++)
		{
			fprintf(fp, "%s\n",temp->phone[i]);
		}

		fprintf(fp,"%s\n",temp->emailid);
		fprintf(fp, "%s\n",temp->address);

		temp=temp->next;
	}
	fclose(fp);

	printf("Contact saved successfully\n");
}
