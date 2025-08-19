#ifndef SWTDM_ACTION_H
#define SWTDM_ACTION_H

#include "Actions/Action.h"

class STDMA :   public Action
{
public:
	STDMA(ApplicationManager* pApp);

	virtual void ReadActionParameters();

	//Add Circle to the ApplicationManager
	virtual void Execute();

};

#endif