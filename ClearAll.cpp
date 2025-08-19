#include "ClearAll.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
#include "Figures/CFigure.h"
ClearAll::ClearAll(ApplicationManager* pApp) : Action(pApp)
{
}

void ClearAll::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("Clear All: Deleting all figures");
}

void ClearAll::Execute()
{
	ReadActionParameters();
	Output* pOut = pManager->GetOutput();
	for (int i = 0; i < pManager->FigCount; i++)
	{
		if (pManager->FigList[i] != NULL)
		{
			pManager->FigList[i] = NULL; // Set the pointer to NULL
		}
	}
	pOut->ClearDrawArea(); // Clear the drawing area
	pManager->FigCount = 0; // Reset the figure count

	pManager->SelectedFig = NULL; // Deselect any selected figure
	pManager->Clipboard = NULL;   // Clear the clipboard
	// Clear the drawing area
	pOut->ClearDrawArea();
	// Reinitialize the toolbar and status bar
	pOut->CreateDrawToolBar();
	pOut->CreateStatusBar();

	pOut->PrintMessage("All figures have been deleted");
}
