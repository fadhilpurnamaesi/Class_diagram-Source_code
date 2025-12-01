///////////////////////////////////////////////////////////
//  Contact.h
//  Implementation of the Class Contact
//  Created on:      01-Dec-2025 09:46:10
//  Original author: Lenovo
///////////////////////////////////////////////////////////

#if !defined(EA_ACCDB9DD_DDDB_4695_879D_70990DE18BF6__INCLUDED_)
#define EA_ACCDB9DD_DDDB_4695_879D_70990DE18BF6__INCLUDED_

class Contact
{

public:
	virtual ~Contact();

	void Contact();
	void Contacts(string number, string last, string first, string email);
	string getEmail();
	string getFirstName();
	string getLastName();
	string getPhoneNumber();
	void setEmail(string email);
	void setFirstName(string first);
	void setLastName(string Last);

private:
	string email;
	string firstname;
	string lastname;
	string number;

};
#endif // !defined(EA_ACCDB9DD_DDDB_4695_879D_70990DE18BF6__INCLUDED_)
