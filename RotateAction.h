#ifndef ADD_ROTATE_ACTION_H
#define ADD_ROTATE_ACTION_H

#include "Actions/Action.h"
class RotateAction :  public Action
{
public:
	RotateAction(ApplicationManager* pApp);
	virtual void ReadActionParameters();
	virtual void Execute();


};
#endif