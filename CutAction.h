#ifndef ADD_CUT_ACTION_H
#define ADD_CUT_ACTION_H

#include "Actions/Action.h"
class CutAction :public Action{
public:
	CutAction(ApplicationManager* pApp);
	//Reads Circle parameters
	virtual void ReadActionParameters();

	//Add Circle to the ApplicationManager
	virtual void Execute();

};
#endif
