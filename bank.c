#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct bank
{
	int acc_number;
	char name[20];
	float balance;
}bank;

typedef struct node
{
	bank new;
	struct node *next;

}node;

node *head = NULL;

void create()
{
	int check(int k)
	{
		node *tmp = head;
		while (tmp != NULL)
		{
			if (tmp->new.acc_number == k)
				return 1;
			tmp = tmp->next;
		}
		return 0;
	}
	node *n = malloc(sizeof(node));
	if (n == NULL)
	{
		printf("Allocation Failed?!");
		return;
	}
	printf("Enter Account Number:\n");
	scanf("%d", &n->new.acc_number);
	if (check(n->new.acc_number))
	{
		printf("\n=> Account Already Exist!\n\n");
		free(n);
		return;
	}
	printf("Enter Account Holder Name:\n");
	scanf("%s", n->new.name);
	printf("Enter Initial Deposit Amount:\n");
	scanf("%f", &n->new.balance);
	n->next = head;
	head = n;
	printf("\n=> Account created successfully!\n\n");
}

void deposit()
{
	int i;
	int amount;

	printf("Enter Account Number:\n");
	scanf("%d", &i);
	node *tmp = head;
	while (tmp->next != NULL)
	{
		if (i == tmp->new.acc_number)
		{
			break;
		}
		tmp = tmp->next;
	}
	if (i == tmp->new.acc_number)
	{
		printf("Enter Amount to Deposit:\n");
		scanf("%d", &amount);
		tmp->new.balance += amount;
		printf("\n=> Amount deposited successfully! New Balance: %.2f$\n\n", tmp->new.balance);
	}
	else
		printf("\n=> Account Not Found?!\n\n");
}
void withdraw()
{
	int i;
	int amount;
	node *tmp = head;

	printf("Enter Account Number:\n");
	scanf("%d", &i);
	while (tmp->next != NULL)
	{
		if (i == tmp->new.acc_number)
			break;
		tmp = tmp->next;
	}
	if (i == tmp->new.acc_number)
	{
		printf("Enter Amount to Withdraw:\n");
		scanf("%d", &amount);
		tmp->new.balance -= amount;
		printf("\n=> Amount withdrawn successfully! New Balance: %.2f$\n\n", tmp->new.balance);
	}
	else
		printf("\n=> Account Not Found?!\n\n");
}
void display()
{
	int i = 0;
	node *tmp = head;

	if (head == NULL){
		 printf("\n\n=> No Account Found!!\n\n");
		 return;
	}
	while (tmp->next != NULL)
	{
		i++;
		printf("\n\nAccount %d\n", i);
		printf("Account Number: %d\n", tmp->new.acc_number);
		printf("Account Holder Name: %s\n", tmp->new.name);
		printf("Balance: %.2f$\n", tmp->new.balance);
		printf("\n\n");
		tmp = tmp->next;
	}
	if (tmp->next == NULL)
	{
		i++;
		printf("\n\nAccount %d\n", i);
		printf("Account Number: %d\n", tmp->new.acc_number);
		printf("Account Holder Name: %s\n", tmp->new.name);
		printf("Balance: %.2f$\n", tmp->new.balance);
		printf("\n\n");
		tmp = tmp->next;
	}

}

void delete()
{
	int i;
	if (head == NULL)
	{
		printf("\n=> No Account Exist?!\n\n");
		return;
	}
	node *tmp = head;
	node *prev = NULL;

	printf("Enter Account Number:");
	scanf("%d", &i);

	while(tmp != NULL && i != tmp->new.acc_number)
	{
		prev = tmp;
		tmp = tmp->next;
	}
	if (tmp == NULL)
	{
		printf("\n=> Account Not Found?!\n\n");
		return;
	}
	if (prev == NULL)
		head = tmp->next;
	else
		prev = tmp->next;
	free(tmp);
	printf("\n=> Account Deleting With Success!!\n\n");

}
int main()
{
	int choice;

	while (1){
		printf("==========================");
	printf("\n    Bank Management System :\n");
	printf("==========================\n");
	printf("1. Create Account\n");
	printf("2. Deposit money\n");
	printf("3. Withdraw Money\n");
	printf("4. Display account\n");
	printf("5. Delete An Account:\n");
	printf("6. Exit\n");
	printf("\nEnter your choice:\n=> ");
	scanf("%d", &choice);
	switch (choice)
	{
		case 1:
			create();
			break;
		case 2:
			deposit();
			break;
		case 3:
			withdraw();
			break;
		case 4:
			display();
			break;
		case 5:
			delete();
			break;
		case 6:
			exit(0);
		default: printf("Invalid choice❤\n");
	}
	}

}
