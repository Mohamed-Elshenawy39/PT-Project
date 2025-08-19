#include "DeleteAction.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
#include "Figures/CFigure.h"
#include "SelectAction.h"
DeleteAction::DeleteAction(ApplicationManager* pApp) : Action(pApp)
{
}

void DeleteAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();

	pOut->PrintMessage("Deleting selected figures");
}

void DeleteAction::Execute()
{
	int c = 0;
	Output* pOut = pManager->GetOutput();
	for (int k = 0;k < pManager->FigCount;k++)
	{

		for (int i = 0;i < pManager->FigCount;i++)
		{
			if (pManager->FigList[i]->IsSelected())
			{
				pManager->FigList[i] = NULL;
				for (int j = i + c; j < pManager->FigCount - 1; j++)
				{
					pManager->FigList[j] = pManager->FigList[j + 1];
				}
				pManager->FigCount--;
				c++;
			}
		}
	}
	

	pOut->ClearDrawArea(); // Clear the drawing area
	pManager->UpdateInterface(); // Update the interface to reflect the changes
	pOut->PrintMessage("Selected figures have been deleted.");
}
