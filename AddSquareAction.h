#ifndef ADD_SQU_ACTION_H
#define ADD_SQU_ACTION_H

#include "Actions/Action.h"
class AddSquareAction :  public Action
{
private:
	Point p;
	GfxInfo SquGfxInfo;
public:
	AddSquareAction(ApplicationManager* pApp);
	//Reads Square parameters
	virtual void ReadActionParameters();

	//Add Square to the ApplicationManager
	virtual void Execute();
};
#endif

