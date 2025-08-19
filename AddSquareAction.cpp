#include "AddSquareAction.h"
#include "CSquare.h"

#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"

AddSquareAction::AddSquareAction(ApplicationManager* pApp) :Action(pApp)
{
}

void AddSquareAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	//Get the center of the square

	pOut->PrintMessage("New Square: Choose a Drawing Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default Black");
	//Read the color from the user
	string color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		SquGfxInfo.DrawClr = RED;
	}
	else if (color == "B" || color == "b") {
		SquGfxInfo.DrawClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		SquGfxInfo.DrawClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		SquGfxInfo.DrawClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		SquGfxInfo.DrawClr = GREEN;
	}
	else {
		SquGfxInfo.DrawClr = BLACK;
	}
	pOut->PrintMessage("New Square: Choose a Filling Color, Red==>R, Blue==>B,Yellow==>Y,Orange==>O,Green==>G,Default White");
	//Read the color from the user
	color = pIn->GetSrting(pOut);
	pIn->ClearMouse();
	if (color == "R" || color == "r") {
		SquGfxInfo.FillClr = RED;
	}
	else if (color == "B" || color == "b") {
		SquGfxInfo.FillClr = BLUE;
	}
	else if (color == "Y" || color == "y") {
		SquGfxInfo.FillClr = YELLOW;
	}
	else if (color == "O" || color == "o") {
		SquGfxInfo.FillClr = ORANGE;
	}
	else if (color == "G" || color == "g") {
		SquGfxInfo.FillClr = GREEN;
	}
	else {
		SquGfxInfo.FillClr = WHITE;
	}

	pOut->PrintMessage("New Square: Click at center");

	//Read center and store in point P
	pIn->GetPointClicked(p.x, p.y);

	pOut->ClearStatusBar();
}

void AddSquareAction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();

	//Create a Square with the parameters read from the user
	CSquare* S= new CSquare(p, SquGfxInfo);

	//Add the Square to the list of figures
	pManager->AddFigure(S);
}
