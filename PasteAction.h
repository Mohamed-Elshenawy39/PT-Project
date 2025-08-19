#ifndef ADD_PASTE_ACTION_H
#define ADD_PASTE_ACTION_H

#include "Actions/Action.h"
class PasteAction :    public Action
{
private:
	Point p;
public:
	PasteAction(ApplicationManager* pApp);
	//Reads Circle parameters
	virtual void ReadActionParameters();

	//Add Circle to the ApplicationManager
	virtual void Execute();
};
#endif
