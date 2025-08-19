#include "CopyAction.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"

CopyAction::CopyAction(ApplicationManager* pApp) : Action(pApp)
{
}

void CopyAction::ReadActionParameters()
{
    // No parameters to read for this action
}

void CopyAction::Execute()
{
    // Get the selected figure
	CFigure* SelectedFig = nullptr; // Initialize to null
	int c = 0; // Counter for selected figures
    for(int i = 0; i < pManager->FigCount; i++)
    {
        if (pManager->FigList[i]->IsSelected())
        {
            c++;
        }
    }
	if (c != 1)
	{
		pManager->GetOutput()->PrintMessage("Please select one figure to copy.");
		return;
	}
	else{
		for (int i = 0; i < pManager->FigCount; i++)
		{
			if (pManager->FigList[i]->IsSelected())
			{
				SelectedFig = pManager->FigList[i];
				c = i;
				break;
			}
		}
	}
	Point p=pManager->FigList[c]->Center();
	CFigure* CopiedFig = SelectedFig;
	// Set the clipboard to the selected figure
	pManager->AddFigure(CopiedFig);
	pManager->SetClipboard(SelectedFig);
	// Print a message to indicate that the figure has been copied
	pManager->GetOutput()->PrintMessage("Figure copied to clipboard.");
pManager->FigList[c]->SetSelected(false); // Unselect the copied figure
}