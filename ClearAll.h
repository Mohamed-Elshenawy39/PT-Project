#ifndef ADD_CLEAR_ACTION_H
#define ADD_CLEAR_ACTION_H
#include "Actions/Action.h"
class ClearAll : public Action
{
public:
	ClearAll(ApplicationManager* pApp);
	virtual void ReadActionParameters();
	virtual void Execute();

};

#endif 