#ifndef ADD_DELE_ACTION_H
#define ADD_DELE_ACTION_H
#include "Actions/Action.h"
class DeleteAction :public Action
{
public:
	DeleteAction(ApplicationManager* pApp);
	virtual void ReadActionParameters();

	virtual void Execute();
};

#endif 