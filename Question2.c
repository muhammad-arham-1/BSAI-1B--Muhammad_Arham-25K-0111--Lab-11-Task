#include <stdio.h>


struct date{
	int day;
	int month;
	int year;
};

struct history{
	struct date transaction;
	char type;
};

struct bankAccount{
	char types[15];
	float minimumBalance;
	float interestRates;
	struct history account[100];
	struct date creation;
	struct date lastTransaction;
	
};

