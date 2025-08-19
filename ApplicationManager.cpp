#include "ApplicationManager.h"
#include "Actions\AddRectAction.h"
#include "AddCircleAction.h"
#include"AddHexagonAction.h"
#include "AddTriangleAction.h"
#include "AddSquareAction.h"
#include "SelectAction.h"
#include "DeleteAction.h"
#include "SwitchToPLayModeAction.h"
#include "SwapAction.h"
#include "ExitAction.h"
#include "CopyAction.h"
#include "MatchingPairsA.h"
//Constructor
ApplicationManager::ApplicationManager()
{
	//Create Input and output
	pOut = new Output;
	pIn = pOut->CreateInput();
	
	FigCount = 0;
		
	//Create an array of figure pointers and set them to NULL		
	for(int i=0; i<MaxFigCount; i++)
		FigList[i] = NULL;	
}

//==================================================================================//
//								Actions Related Functions							//
//==================================================================================//
ActionType ApplicationManager::GetUserAction() const
{
	//Ask the input to get the action from the user.
	return pIn->GetUserAction();		
}
////////////////////////////////////////////////////////////////////////////////////
//Creates an action and executes it
void ApplicationManager::ExecuteAction(ActionType ActType) 
{
	Action* pAct = NULL;
	
	//According to Action Type, create the corresponding action object
	switch (ActType)
	{
		case DRAW_RECT:
			pAct = new AddRectAction(this);
			break;

		case DRAW_CIRCLE:
			pAct = new AddCircleAction(this);
			break;

		case DRAW_TRIANGLE:
			pAct = new AddTriangleAction(this);
			break;

		case DRAW_SQUARE:
			pAct = new AddSquareAction(this);
			break;

		case DRAW_HEXAGON:
			pAct = new AddHexagonAction(this);
			break;

		case SELECT:
			pAct = new SelectAction(this);
			break;

		case DELETEFIGURE:
			pAct = new DeleteAction(this);
			break;

		case CLEARALL:
			pAct = new ClearAll(this);
			break;

		case TO_PLAY:	//Switch to Play Mode
			pAct = new SwitchToPLayModeAction(this);
			break;

		case SWAP:
			pAct = new SwapAction(this);
			break;

		case COPYFIGURE:
			pAct = new CopyAction(this);
			break;
			
		case ROTATEFIGURE:
			pAct = new RotateAction(this);
			break;

		case CUTFIGURE:
			pAct = new CutAction(this);
			break;

		case PASTEFIGURE:
			pAct = new PasteAction(this);
			break;

		case TO_DRAW:
			pAct = new STDMA(this);
			break;

		case MATCHINGPAIRS:
			pAct = new MatchingPairsA(this);
			break;
		
		case EXIT:
			///create ExitAction here
			pAct = new ExitAction(this);
			break;
		
		case STATUS:	//a click on the status bar ==> no action
			return;
	}
	
	//Execute the created action
	if(pAct != NULL)
	{
		pAct->Execute();//Execute
		delete pAct;	//You may need to change this line depending to your implementation
		pAct = NULL;
	}
}
//==================================================================================//
//						Figures Management Functions								//
//==================================================================================//

//Add a figure to the list of figures
void ApplicationManager::AddFigure(CFigure* pFig)
{
	if(FigCount < MaxFigCount )
		FigList[FigCount++] = pFig;	
}
////////////////////////////////////////////////////////////////////////////////////
CFigure *ApplicationManager::GetFigure(int x, int y) const
{
	//If a figure is found return a pointer to it.
	//if this point (x,y) does not belong to any figure return NULL

	//Add your code here to search for a figure given a point x,y	
	//Remember that ApplicationManager only calls functions do NOT implement it.
	for (int i = FigCount-1; i >= 0; i--)
	{
		bool s = FigList[i]->IsSelected();
		if ((FigList[i]->IsPointInside(x, y))&&(s==false))
		{
			FigList[i]->SetSelected(true); // Set the figure as selected
			return FigList[i];
		}
		else if((FigList[i]->IsPointInside(x, y)) && (FigList[i]->IsSelected()))
		{
			FigList[i]->SetSelected(false); // Unselect Figure
			return FigList[i];
		}
	}
	return NULL;
}
void ApplicationManager::SetClipboard(CFigure* pFig)
{
	Clipboard = pFig; // Set the clipboard to the copied figure

}
CFigure* ApplicationManager::GetClipboard() const
{
	return Clipboard; // Return the figure stored in the clipboard

}
void ApplicationManager::SetID()
{
	int k = 1;
	for (int i = 0;i < FigCount;i++) 
	{
		FigList[i]->SetID(k++); // Set the ID of the figure
	}
}

//==================================================================================//
//							Interface Management Functions							//
//==================================================================================//

//Draw all figures on the user interface
void ApplicationManager::UpdateInterface() const
{	
	for(int i=0; i<FigCount; i++)
		FigList[i]->Draw(pOut);		//Call Draw function (virtual member fn)
}


////////////////////////////////////////////////////////////////////////////////////
//Return a pointer to the input

Input *ApplicationManager::GetInput() const
{	return pIn; }
//Return a pointer to the output
Output *ApplicationManager::GetOutput() const
{	return pOut; }
////////////////////////////////////////////////////////////////////////////////////
//Destructor
ApplicationManager::~ApplicationManager()
{
	for(int i=0; i<FigCount; i++)
		delete FigList[i];
	delete pIn;
	delete pOut;
	//delete Clipboard;
}

