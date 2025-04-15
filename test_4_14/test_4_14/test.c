#include"SList.h"
#include"Contact.h"

int main()
{
	contact* con=NULL;
	AddContact(&con);
	AddContact(&con);

	FindContact(&con);
	return 0;
}

