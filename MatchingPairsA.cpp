#include "MatchingPairsA.h"
bool  MatchingPairsA::IsGameActive = false;
MatchingPairsA::MatchingPairsA(ApplicationManager* pApp) : Action(pApp)
{
	Score = 0;
	FirstSelected = NULL;
	SecondSelected = NULL;
}

bool MatchingPairsA::CheckMatch(CFigure* first, CFigure* second)
{
    // Check if the two figures are of the same type and color
    if (first->getShapeType() == second->getShapeType() ||
        first->GetGfx().FillClr == second->GetGfx().FillClr)
    {
        return true;
    }
    return false;
}
void MatchingPairsA::ResetGame()
{
    // Reset the game state
    Score = 0;
    FirstSelected = NULL;
    SecondSelected = NULL;
    pManager->UpdateInterface();
}

void MatchingPairsA::ReadActionParameters()
{
    // Get pointers to Input and Output
    Output* pOut = pManager->GetOutput();
    Input* pIn = pManager->GetInput();

    // Prompt the user to select the first figure
    pOut->PrintMessage("Select the first figure.");
    int x1, y1;
    pIn->GetPointClicked(x1, y1);
    FirstSelected = pManager->GetFigure(x1, y1);

    if (FirstSelected == NULL)
    {
        pOut->PrintMessage("No figure selected. Try again.");
        return;
    }

    // Highlight the first selected figure
    FirstSelected->SetSelected(true);
    pManager->UpdateInterface();

    // Prompt the user to select the second figure
    pOut->PrintMessage("Select the second figure.");
    int x2, y2;
    pIn->GetPointClicked(x2, y2);
    SecondSelected = pManager->GetFigure(x2, y2);

    if (SecondSelected == NULL)
    {
        pOut->PrintMessage("No figure selected. Try again.");
        FirstSelected->SetSelected(false);
        pManager->UpdateInterface();
        return;
    }
    SecondSelected->SetSelected(true);
    pManager->UpdateInterface();
}

void MatchingPairsA::Execute()
{
    ReadActionParameters();

    if (FirstSelected == NULL || SecondSelected == NULL)
        return;

    Output* pOut = pManager->GetOutput();

    if (IsGameActive)
    {
        // Reset the game
        ResetGame();
        pOut->PrintMessage("Game reset. You can start again.");
        IsGameActive = false; // Mark the game as inactive
        return;
    }

    if (CheckMatch(FirstSelected, SecondSelected))
    {
        // Figures match
        FirstSelected->SetSelected(false);
        SecondSelected->SetSelected(false);
        Score++;
        pOut->PrintMessage("Match found! Score: " + std::to_string(Score));
    }
    else if (FirstSelected == SecondSelected)
    {
        // Same figure selected twice
        pOut->PrintMessage("You selected the same figure twice. Try again.");
        FirstSelected->SetSelected(false);
        SecondSelected->SetSelected(false);
        return;
    }
    else
    {
        // Figures do not match
        Score--;
        pOut->PrintMessage("No match. Score: " + std::to_string(Score));
    }

    // Deselect the figures
    FirstSelected->SetSelected(false);
    SecondSelected->SetSelected(false);
    FirstSelected = NULL;
    SecondSelected = NULL;
    pManager->UpdateInterface();
}
