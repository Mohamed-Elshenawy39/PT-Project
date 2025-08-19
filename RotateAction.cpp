#include "RotateAction.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
#include "CHexagon.h"
RotateAction::RotateAction(ApplicationManager* pApp) : Action(pApp)
{
}

void RotateAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("Rotating figure:Select figure ");

}

void RotateAction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	int c = 0;
	for (int i = 0; i < pManager->FigCount; i++)
	{
		if (pManager->FigList[i]->IsSelected())
		{
			c++;
		}
	}
	if (c != 1)
	{
		pOut->PrintMessage("Please select one figure to rotate");
		for (int i = 0; i < pManager->FigCount; i++)
		{
			pManager->FigList[i]->SetSelected(false);
		}
		return;
	}
	else {
		int k = 0;
		string s;
		for (int i = 0; i < pManager->FigCount; i++)
		{
			if (pManager->FigList[i]->IsSelected())
			{
				k = i;
				s = pManager->FigList[i]->getShapeType();
			}
		}

		if (s != "Square" && s != "Circle") {
			pManager->FigList[k]->Rotate();
			pManager->FigList[k]->SetSelected(false);
			pOut->ClearDrawArea();
			pManager->UpdateInterface();
			pOut->PrintMessage("Figure Rotated Successfully");
		}
		else if (s == "Square") {
			pOut->PrintMessage("Rotating Square has no effect");
		}
		else {

			pOut->PrintMessage("Rotating Circle has no effect");
		}

	}
}

