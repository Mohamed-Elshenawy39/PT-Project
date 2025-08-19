#include "SwapAction.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
SwapAction::SwapAction(ApplicationManager* pApp) :Action(pApp)
{
}
void SwapAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("Swapping two figures: ");
}

void SwapAction::Execute()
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
	if (c != 2)
	{
		pOut->PrintMessage("Please select two figures to swap");
		for (int i = 0; i < pManager->FigCount; i++)
		{
			pManager->FigList[i]->SetSelected(false);
		}
		return;
	}
	else {
		int k = 0, j = 0;
		for (int i = 0; i < pManager->FigCount; i++)
		{
			if (pManager->FigList[i]->IsSelected())
			{
				if (k == 0)
				{
					k = i;
				}
				else
				{
					j = i;
				}
			}
		}
		Point p1 = pManager->FigList[k]->Center();
		Point p2 = pManager->FigList[j]->Center();
		pManager->FigList[k]->SetCenter(p2);
		pManager->FigList[j]->SetCenter(p1);
		pManager->FigList[k]->SetSelected(false);
		pManager->FigList[j]->SetSelected(false);
		pOut->PrintMessage("Swapping Successfully");
		pOut->ClearDrawArea();
		pManager->UpdateInterface();
	}
}