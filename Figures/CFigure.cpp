#include "CFigure.h"
CFigure::CFigure(GfxInfo FigureGfxInfo) 
{ 
	FigGfxInfo = FigureGfxInfo;	//Default status is non-filled.
	Selected = false;
	Ogfx = FigureGfxInfo;
}

void CFigure::SetSelected(bool s)
{	Selected = s; }

bool CFigure::IsSelected() const
{	return Selected; }


void CFigure::ChngDrawClr(color Dclr)
{	FigGfxInfo.DrawClr = Dclr; }

void CFigure::ChngFillClr(color Fclr)
{	
	FigGfxInfo.isFilled = true;
	FigGfxInfo.FillClr = Fclr; 
}

void CFigure::Rotate()
{
}

void CFigure::SetID(int id)
{
	ID = id;
}

int CFigure::GetID()
{
	return ID;
}

void CFigure::GetOriginalClr()
{
	FigGfxInfo = Ogfx;
}

GfxInfo CFigure::GetGfx()
{
	return FigGfxInfo;
}





