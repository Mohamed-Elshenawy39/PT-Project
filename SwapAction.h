#ifndef ADD_SWAP_ACTION_H
#define ADD_SWAP_ACTION_H

#include "Actions/Action.h"
class SwapAction :public Action
{
public:
    SwapAction(ApplicationManager* pApp);
	virtual void ReadActionParameters();

	
	virtual void Execute();
};
#endif
