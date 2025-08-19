#ifndef ADD_SELE_ACTION_H
#define ADD_SELE_ACTION_H
#include "Actions/Action.h"
class SelectAction :public Action
{
private:
	Point p; //Point to select figure
public:
	SelectAction(ApplicationManager* pApp);
	virtual void ReadActionParameters();

	virtual void Execute();
};
#endif
