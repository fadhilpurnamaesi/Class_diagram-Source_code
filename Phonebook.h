///////////////////////////////////////////////////////////
//  Phonebook.h
//  Implementation of the Class Phonebook
//  Created on:      01-Dec-2025 09:46:27
//  Original author: Lenovo
///////////////////////////////////////////////////////////

#if !defined(EA_57DDA73F_438A_4e1e_85E9_F52BBDB3C4A4__INCLUDED_)
#define EA_57DDA73F_438A_4e1e_85E9_F52BBDB3C4A4__INCLUDED_

#include "Contact.h"
#include "Phonebook.cpp"
#include "Contact.h"

class Phonebook : public Contact, public Phonebook::Contact, public Contact, public Contact
{

public:
	Phonebook();
	virtual ~Phonebook();
	vector<contant> contacts;

	void addContact();
	deleteContact();
	void displayAll();
	editContact();
	void loadFromFile();
	void nextContact();
	void previousContact();
	void saveToFile();
	searchByName();
	void size();
	void viewCurrent();

private:
	int currentIndex;

};
#endif // !defined(EA_57DDA73F_438A_4e1e_85E9_F52BBDB3C4A4__INCLUDED_)
