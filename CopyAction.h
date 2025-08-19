#ifndef COPY_ACTION_H
#define COPY_ACTION_H

#include "Actions/Action.h"

class CopyAction : public Action
{
public:
    CopyAction(ApplicationManager* pApp); // Constructor
    virtual void ReadActionParameters();  // Read user input
    virtual void Execute();               // Execute the copy action
};

#endif