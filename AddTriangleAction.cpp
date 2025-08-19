#include "AddTriangleAction.h"
#include "CTriangle.h"

#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"

AddTriangleAction::AddTriangleAction(ApplicationManager* pApp) :Action(pApp)
{

}

void AddTriangleAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("New Triangle: Choose a Drawing Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default Black");
	//Read the color from the user
	string color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		TriGfxInfo.DrawClr = RED;
	}
	else if (color == "B" || color == "b") {
		TriGfxInfo.DrawClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		TriGfxInfo.DrawClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		TriGfxInfo.DrawClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		TriGfxInfo.DrawClr = GREEN;
	}
	else {
		TriGfxInfo.DrawClr = BLACK;
	}
	pOut->PrintMessage("New Triangle: Choose a Filling Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default White");
	//Read the color from the user
	color = pIn->GetSrting(pOut);
	if (color == "R" || color == "r") {
		TriGfxInfo.FillClr = RED;
	}
	else if (color == "B" || color == "b") {
		TriGfxInfo.FillClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		TriGfxInfo.FillClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		TriGfxInfo.FillClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		TriGfxInfo.FillClr = GREEN;
	}
	else {
		TriGfxInfo.FillClr = WHITE;
	}

	pOut->PrintMessage("New Triangle: Click at first corner");

	//Read 1st corner and store in point P1
	pIn->GetPointClicked(p1.x, p1.y);

	pOut->PrintMessage("New Triangle: Click at second corner");

	//Read 2nd corner and store in point P2
	pIn->GetPointClicked(p2.x, p2.y);	
	
	pOut->PrintMessage("New Triangle: Click at third corner");

	//Read 3rd corner and store in point P2
	pIn->GetPointClicked(p3.x, p3.y);


	pOut->ClearStatusBar();
}

void AddTriangleAction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();

	//Create a Triangle with the parameters read from the user
	CTriangle* T = new CTriangle(p1, p2,p3, TriGfxInfo);

	//Add the Triangle to the list of figures
	pManager->AddFigure(T);
}
