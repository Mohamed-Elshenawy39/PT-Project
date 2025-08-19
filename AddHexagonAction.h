#ifndef ADD_HEX_ACTION_H
#define ADD_HEX_ACTION_H

#include "Actions/Action.h"
class AddHexagonAction :public Action
{
private:
	Point p; //Center of Hexagon
	GfxInfo HexGfxInfo;
	public:
		AddHexagonAction(ApplicationManager* pApp);
		//Reads Hexagon parameters
		virtual void ReadActionParameters();

		//Add Hexagon to the ApplicationManager
		virtual void Execute();
};
#endif
