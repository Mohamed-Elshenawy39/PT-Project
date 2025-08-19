#ifndef ADD_TRI_ACTION_H
#define ADD_TRI_ACTION_H

#include "Actions/Action.h"
class AddTriangleAction :public Action
{
private:
	Point p1, p2, p3; // corners of triangle
	GfxInfo TriGfxInfo;
public:
	AddTriangleAction(ApplicationManager* pApp);
	//Reads Triangle parameters
	virtual void ReadActionParameters();

	//Add Triangle to the ApplicationManager
	virtual void Execute();
};
#endif
