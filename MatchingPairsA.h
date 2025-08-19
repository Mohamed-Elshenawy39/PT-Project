#ifndef MATCH_ACTION_H
#define MATCH_ACTION_H

#include "Actions/Action.h"
#include "ApplicationManager.h"
#include "Figures/CFigure.h"

class MatchingPairsA : public Action
{
private:
    static bool IsGameActive;
    int Score; // To track the player's score
    CFigure* FirstSelected; // Pointer to the first selected figure
    CFigure* SecondSelected; // Pointer to the second selected figure


public:
    MatchingPairsA(ApplicationManager* pApp);
    void ResetGame(); // Resets the game state
    bool CheckMatch(CFigure* fig1, CFigure* fig2); // Checks if two figures match
    virtual void ReadActionParameters();
    virtual void Execute();
};
#endif
