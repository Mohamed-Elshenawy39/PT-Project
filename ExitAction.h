#ifndef ADD_EXIT_ACTION_H
#define ADD_EXIT_ACTION_H

#include "Actions/Action.h"
class ExitAction : public Action
{
public:
	ExitAction(ApplicationManager* pApp);
	virtual void ReadActionParameters();
	virtual void Execute();
	virtual ~ExitAction(); //Destructor
};
#endif
