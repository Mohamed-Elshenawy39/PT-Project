#include "SelectAction.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
#include "Figures/CFigure.h"
SelectAction::SelectAction(ApplicationManager* pApp) : Action(pApp)
{
}

void SelectAction::ReadActionParameters()
{
	//Get a Pointer to the Input / Output Interfaces
	Output* pOut = pManager->GetOutput();
	Input* pIn = pManager->GetInput();

	pOut->PrintMessage("Select a figure: Click anywhere inside the figure");

	pIn->GetPointClicked(p.x, p.y);
	pOut->ClearStatusBar();
}

void SelectAction::Execute()
{
	ReadActionParameters();
	int c = 0;
	pManager->SetID();
	CFigure* selectedFigure = pManager->GetFigure(p.x, p.y);
	if (selectedFigure != NULL)
	{
		Output* pOut = pManager->GetOutput();
		Input* pIn = pManager->GetInput();
		selectedFigure->Draw(pOut);
		for (int i = 0; i < pManager->FigCount; i++)
		{
			if (pManager->FigList[i]->IsSelected())
			{
				c++;
			}

		}
		if (selectedFigure->IsSelected())
		{
			if (c == 1) {
				selectedFigure->PrintInfo(pOut); // Print figure info;
			}
			else {
				int C = 0, S = 0, T = 0, H = 0, R = 0, s = 0;
				for (int i = 0;i < pManager->FigCount;i++)
				{
					if (pManager->FigList[i]->IsSelected())
					{
					s++;
						if (pManager->FigList[i]->getShapeType() == "Circle")
						{
							C++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Square")
						{
							S++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Triangle")
						{
							T++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Hexagon")
						{
							H++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Rectangle")
						{
							R++;
						}
					}
				}
				pOut->PrintMessage("Selected Figures: " + to_string(s) + "  Circles: " + to_string(C) + "  Squares: " + to_string(S) + "  Triangles: " + to_string(T) + "  Hexagons: " + to_string(H) + " Rectangles: " + to_string(R));
			}
		}
		else
		{
			c = 0; int k = 0;
			for (int i = 0; i < pManager->FigCount; i++)
			{
				if (pManager->FigList[i]->IsSelected())
				{
					k = i;
					c++;
				}
			}
			if (c == 1)
			{
				pManager->FigList[k]->PrintInfo(pOut);
			}
			else {
				int C = 0, S = 0, T = 0, H = 0, R = 0, s = 0;
				for (int i = 0;i < pManager->FigCount;i++)
				{
					if (pManager->FigList[i]->IsSelected())
					{
					s++;
						if (pManager->FigList[i]->getShapeType() == "Circle")
						{
							C++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Square")
						{
							S++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Triangle")
						{
							T++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Hexagon")
						{
							H++;
						}
						else if (pManager->FigList[i]->getShapeType() == "Rectangle")
						{
							R++;
						}
					}
				}
				if (s != 0) {
					pOut->PrintMessage("Selected Figures: " + to_string(s) + "  Circles: " + to_string(C) + "  Squares: " + to_string(S) + "  Triangles: " + to_string(T) + "  Hexagons: " + to_string(H) + " Rectangles: " + to_string(R));
				}
				else {
					pOut->ClearStatusBar();
				}
			}
		}
	}
	else
	{
		pManager->GetOutput()->ClearStatusBar();
		pManager->GetOutput()->PrintMessage("No figure was selected");
		Output* pOut = pManager->GetOutput();
		Input* pIn = pManager->GetInput();
		for (int i = 0;i < pManager->FigCount;i++)
		{
			pManager->FigList[i]->SetSelected(false);
		}
		pIn->GetPointClicked(p.x, p.y);
		pOut->ClearStatusBar();
		pManager->UpdateInterface();
	}
}