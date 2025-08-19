#include "PasteAction.h"

#include "ApplicationManager.h"
#include "Figures/CFigure.h"
#include "GUI/Input.h"
#include "GUI/Output.h"
PasteAction::PasteAction(ApplicationManager* pApp) :Action(pApp)
{
}

void PasteAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("click at center to paste");
	pIn->GetPointClicked(p.x, p.y);
	
}

void PasteAction::Execute()
{
	ReadActionParameters();
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	CFigure* pFig = pManager->GetClipboard();
	if (pFig == nullptr) {
		pOut->PrintMessage("Clipboard is empty. Copy or cut a figure first.");
		return;
	}
	pFig->SetCenter(p);
	pFig->GetOriginalClr();
	pOut->ClearDrawArea();
	pManager->UpdateInterface();
}
