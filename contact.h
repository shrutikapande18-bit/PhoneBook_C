#ifndef CONTACT_H
#define CONTACT_H

#define NAME_LEN 50
#define PHONE_LEN 20
#define EMAIL_LEN 60
#define ADDRESS_LEN 100
#define MAX_PHONE 5

typedef struct contact
{
	char name[NAME_LEN];
	char phone[MAX_PHONE][PHONE_LEN];
	int phone_count;
	char emailid[EMAIL_LEN];
	char address[ADDRESS_LEN];
	struct contact *next;

}CONTACT;

extern CONTACT *head;

void create_contact(void);
void display_contact(void);
void delete_contact(void);
void search_contact(void);
void edit_contact(void);
void save_contact(void);
void load_contact(void);
void free_contact(void);

#endif
