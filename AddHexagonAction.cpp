#include "AddHexagonAction.h"
#include "CHexagon.h"

#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"

AddHexagonAction::AddHexagonAction(ApplicationManager* pApp) :Action(pApp)
{
}

void AddHexagonAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("New Hexagon: Choose a Drawing Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default Black");
	//Read the color from the user
	string color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		HexGfxInfo.DrawClr = RED;
	}
	else if (color == "B" || color == "b") {
		HexGfxInfo.DrawClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		HexGfxInfo.DrawClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		HexGfxInfo.DrawClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		HexGfxInfo.DrawClr = GREEN;
	}
	else {
		HexGfxInfo.DrawClr = BLACK;
	}
	pOut->PrintMessage("New Hexagon: Choose a Filling Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default White");
	//Read the color from the user
	color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		HexGfxInfo.FillClr = RED;
	}
	else if (color == "B" || color == "b") {
		HexGfxInfo.FillClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		HexGfxInfo.FillClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		HexGfxInfo.FillClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		HexGfxInfo.FillClr = GREEN;
	}
	else {
		HexGfxInfo.FillClr = WHITE;
	}

	pOut->PrintMessage("New Hexagon: Click at center");

	//Read center and store in point P
	pIn->GetPointClicked(p.x, p.y);

	pOut->ClearStatusBar();
}

void AddHexagonAction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();

	//Create a Hexagon with the parameters read from the user
	CHexagon* H = new CHexagon(p, HexGfxInfo);


	//Add the Hexagon to the list of figures
	pManager->AddFigure(H);
}
