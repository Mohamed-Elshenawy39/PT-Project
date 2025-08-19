#ifndef APPLICATION_MANAGER_H
#define APPLICATION_MANAGER_H

#include "DEFS.h"
#include "Figures\CFigure.h"
#include "GUI\input.h"
#include "GUI\output.h"
#include "SelectAction.h"
#include "DeleteAction.h"
#include "ClearAll.h"
#include "SwapAction.h"
#include "CopyAction.h"
#include "RotateAction.h"
#include "CutAction.h"
#include "PasteAction.h"
#include "STDMA.h"
//Main class that manages everything in the application.
class ApplicationManager
{
	enum { MaxFigCount = 200 };	//Max no of figures

private:
	int FigCount;		//Actual number of figures
	CFigure* FigList[MaxFigCount];	//List of all figures (Array of pointers)

	CFigure* SelectedFig; //Pointer to the selected figure

	//Pointers to Input and Output classes
	Input *pIn;
	Output *pOut;

	CFigure* Clipboard;  //Pointer to copied/cut figure

public:	
	ApplicationManager(); 
	~ApplicationManager();
	
	// -- Action-Related Functions
	//Reads the input command from the user and returns the corresponding action type
	ActionType GetUserAction() const;
	void ExecuteAction(ActionType) ; //Creates an action and executes it
	
	// -- Figures Management Functions
	void AddFigure(CFigure* pFig);          //Adds a new figure to the FigList
	CFigure *GetFigure(int x, int y) const; //Search for a figure given a point inside the figure  **Select
	void SetClipboard(CFigure* pFig); // Set the clipboard to the copied figure
	CFigure* GetClipboard() const;   // Get the figure from the clipboard
	void SetID(); // Set the ID of the figure
	// -- Interface Management Functions
	Input *GetInput() const; //Return pointer to the input
	Output *GetOutput() const; //Return pointer to the output
	void UpdateInterface() const;	//Redraws all the drawing window	
	friend void SelectAction::Execute();
	friend void DeleteAction::Execute();
	friend void ClearAll::Execute();
	friend void SwapAction::Execute();
	friend void CopyAction::Execute();
	friend void RotateAction::Execute();
	friend  void CutAction::Execute();
};

#endif