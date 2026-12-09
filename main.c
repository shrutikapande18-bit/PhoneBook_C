#include<stdio.h>
#include<ctype.h>
#include "contact.h"

CONTACT *head=NULL;

int main(void)
{
	char choice;
	load_contact();
	while(1)
	{
		printf("\n======== PHONE BOOK ========\n");
		printf("C - Create Contacts\n");
		printf("P - Print All Contacts\n");
		printf("D - Delete Contacts\n");
		printf("F - Search Contacts\n");
		printf("E - Edit Contacts\n");
		printf("S - Save Contacts\n");
		printf("Q - Quit\n");
		printf("Enter the choice\n");

		scanf(" %c",&choice);
		choice=toupper((unsigned char)choice);
		
		switch(choice)
		{
			case 'C': create_contact();
				  break;
			case 'P': display_contact();
				  break;
			case 'D': delete_contact();
				  break;
			case 'F': search_contact();
				  break;
			case 'E': edit_contact();
				  break;
			case 'S': save_contact();
				  break;
			case 'Q': save_contact();
				  free_contact();
				  printf("Exiting phone book\n");
				  return 0;
			default : printf("Invalid choice\n");
		}
	}

}
