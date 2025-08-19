#include "ExitAction.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
ExitAction::ExitAction(ApplicationManager* pApp) :Action(pApp)
{
}

void ExitAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->PrintMessage("Exiting the application...,click any point ");
	int x, y;	
	pIn->GetPointClicked(x, y); // Wait for user to click before exiting
	pOut->ClearStatusBar();
}

void ExitAction::Execute()
{
	//This action needs to read some parameters first
	ReadActionParameters();
}

ExitAction::~ExitAction()
{
	delete pManager; // Delete the ApplicationManager object

}
