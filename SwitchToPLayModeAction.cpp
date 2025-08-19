#include "SwitchToPLayModeAction.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
#include "Figures/CFigure.h"
SwitchToPLayModeAction::SwitchToPLayModeAction(ApplicationManager* pApp) : Action(pApp)
{
}

void SwitchToPLayModeAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("Switch to Play Mode");
}

void SwitchToPLayModeAction::Execute()
{
	ReadActionParameters();
	Output* pOut = pManager->GetOutput();
	pOut->CreatePlayToolBar(); // Create the Play Mode toolbar
	pOut->PrintMessage("You are now in Play Mode. Enjoy playing!");
}
