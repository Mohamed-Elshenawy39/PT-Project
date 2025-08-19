#include "STDMA.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
#include "Figures/CFigure.h"
STDMA::STDMA(ApplicationManager* pApp) : Action(pApp)
{
}

void STDMA::ReadActionParameters()
{
}

void STDMA::Execute()
{
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();
	pOut->ClearStatusBar();
	pOut->CreateDrawToolBar();
	pOut->PrintMessage("You ar now in Draw Mode");
}
