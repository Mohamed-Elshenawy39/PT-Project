#ifndef ADD_CIRC_ACTION_H
#define ADD_CIRC_ACTION_H

#include "Actions/Action.h"
class AddCircleAction :public Action
{
private:
	Point p1, p2;
	GfxInfo CircGfxInfo;
public:
	AddCircleAction(ApplicationManager* pApp);
	//Reads Circle parameters
	virtual void ReadActionParameters();

	//Add Circle to the ApplicationManager
	virtual void Execute();
};
#endif
