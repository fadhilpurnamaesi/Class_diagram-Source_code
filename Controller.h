///////////////////////////////////////////////////////////
//  Controller.h
//  Implementation of the Class Controller
//  Created on:      01-Dec-2025 09:46:23
//  Original author: Lenovo
///////////////////////////////////////////////////////////

#if !defined(EA_56BC8285_1248_447c_82F9_54DFDBBB64AB__INCLUDED_)
#define EA_56BC8285_1248_447c_82F9_54DFDBBB64AB__INCLUDED_

#include "Phonebook.h"

class Controller : public Phonebook
{

public:
	Controller();
	virtual ~Controller();

	void commandLoop();

};
#endif // !defined(EA_56BC8285_1248_447c_82F9_54DFDBBB64AB__INCLUDED_)
