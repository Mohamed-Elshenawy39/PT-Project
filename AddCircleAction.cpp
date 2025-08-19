#include "AddCircleAction.h"
#include "CCircle.h"

#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"

AddCircleAction::AddCircleAction(ApplicationManager* pApp) :Action(pApp)
{
}

void AddCircleAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("New Circle: Choose a Drawing Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default Black");
	//Read the color from the user
	string color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		CircGfxInfo.DrawClr = RED;
	}
	else if (color == "B" || color == "b") {
		CircGfxInfo.DrawClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		CircGfxInfo.DrawClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		CircGfxInfo.DrawClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		CircGfxInfo.DrawClr = GREEN;
	}
	else {
		CircGfxInfo.DrawClr = BLACK;
	}
	pOut->PrintMessage("New Circle: Choose a Filling Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default White");
	//Read the color from the user
	color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		CircGfxInfo.FillClr = RED;
	}
	else if (color == "B" || color == "b") {
		CircGfxInfo.FillClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		CircGfxInfo.FillClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		CircGfxInfo.FillClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		CircGfxInfo.FillClr = GREEN;
	}
	else {
		CircGfxInfo.FillClr = WHITE;
	}
	pOut->PrintMessage("New Circle: Click at center");

	//Read Center and store in point P1
	pIn->GetPointClicked(p1.x, p1.y);

	pOut->PrintMessage("New Circle: Click at point on circle");

	//Read point on circle and store in point P2
	pIn->GetPointClicked(p2.x, p2.y);
	pOut->ClearStatusBar();
}

void AddCircleAction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();
	//Create a circle with the parameters read from the user
	CCircle* C = new CCircle(p1, p2, CircGfxInfo);
	//Add the circle to the list of figures
	pManager->AddFigure(C);
}
