#include "AddRectAction.h"
#include "..\Figures\CRectangle.h"

#include "..\ApplicationManager.h"

#include "..\GUI\input.h"
#include "..\GUI\Output.h"

AddRectAction::AddRectAction(ApplicationManager * pApp):Action(pApp)
{}

void AddRectAction::ReadActionParameters() 
{	
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	//Print Action Message
	pOut->PrintMessage("New Rectangle: Choose a Drawing Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default Black");
	//Read the color from the user
	string color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		RectGfxInfo.DrawClr = RED;
	}
	else if (color == "B" || color == "b") {
		RectGfxInfo.DrawClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		RectGfxInfo.DrawClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		RectGfxInfo.DrawClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		RectGfxInfo.DrawClr = GREEN;
	}
	else {
		RectGfxInfo.DrawClr = BLACK;
	}
	pOut->PrintMessage("New Rectangle: Choose a Filling Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default White");
	//Read the color from the user
	color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		RectGfxInfo.FillClr = RED;
	}
	else if (color == "B" || color == "b") {
		RectGfxInfo.FillClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		RectGfxInfo.FillClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		RectGfxInfo.FillClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		RectGfxInfo.FillClr = GREEN;
	}
	else {
		RectGfxInfo.FillClr = WHITE;
	}
	pOut->PrintMessage("New Rectangle: Click at first corner");
	
	//Read 1st corner and store in point P1
	pIn->GetPointClicked(P1.x, P1.y);

	pOut->PrintMessage("New Rectangle: Click at second corner");

	//Read 2nd corner and store in point P2
	pIn->GetPointClicked(P2.x, P2.y);
	pOut->ClearStatusBar();

}

//Execute the action
void AddRectAction::Execute() 
{
	//This action needs to read some parameters first
	ReadActionParameters();
	
	//Create a rectangle with the parameters read from the user
	CRectangle *R=new CRectangle(P1, P2, RectGfxInfo);

	//Add the rectangle to the list of figures
	pManager->AddFigure(R);
}
