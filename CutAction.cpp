#include "CutAction.h"
#include "SelectAction.h"
#include "ApplicationManager.h"
#include "Figures/CFigure.h"
#include "GUI/Input.h"
#include "GUI/Output.h"

CutAction::CutAction(ApplicationManager* pApp) : Action(pApp)
{
}

void CutAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();

}

void CutAction::Execute()
{
	ReadActionParameters();
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	int c = 0;
	int k = 0;
	for (int i = 0;i < pManager->FigCount;i++) {
		if (pManager->FigList[i]->IsSelected())
		{
			k = i;
			c++;
		}
	}
	if (c != 1) {
		pOut->PrintMessage("Please Select one figure to cut");
		return;
	}
	else {
		CFigure* pFig = pManager->FigList[k];
		pManager->FigList[k]->ChngDrawClr(GRAY);
		pManager->FigList[k]->ChngFillClr(GRAY);
		pManager->SetClipboard(pFig);
		pManager->FigList[k]->SetSelected(false); // Unselect the copied figure
		pOut->PrintMessage("Figure has been cut successfully");
	}
}
