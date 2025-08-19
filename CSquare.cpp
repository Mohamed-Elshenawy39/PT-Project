#include "CSquare.h"

CSquare::CSquare(Point p, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	this->p = p;

}

void CSquare::Draw(Output* pOut) const
{
	pOut->DrawSquare(p, FigGfxInfo, Selected);
}

bool CSquare::IsPointInside(int x, int y) const
{
	int d = sqrt((p.x - x) * (p.x - x) + (p.y - y) * (p.y - y));
	if (d <= 50)
	{
		return true; // Point is inside the square
	}
	else
	{
		return false; // Point is outside the square
	}
}

Point CSquare::Center() 
{
	return p;
}

void CSquare::SetCenter(Point p)
{
	this->p = p;
}

void CSquare::PrintInfo(Output* pOut) const
{
	string s;
	if (FigGfxInfo.DrawClr == RED) {
		s = "Red";
	}
	else if (FigGfxInfo.DrawClr == ORANGE) {
		s = "Orange";
	}
	else if (FigGfxInfo.DrawClr == BLUE) {
		s = "Blue";
	}
	else if (FigGfxInfo.DrawClr == YELLOW) {
		s = "Yellow";
	}
	else if (FigGfxInfo.DrawClr == GREEN) {
		s = "Green";
	}
	else if (FigGfxInfo.DrawClr == BLACK)
	{
		s = "Black";
	}
	string c;
	if (FigGfxInfo.FillClr == RED) {
		c = "Red";
	}
	else if (FigGfxInfo.FillClr == ORANGE) {
		c = "Orange";
	}
	else if (FigGfxInfo.FillClr == BLUE) {
		c = "Blue";
	}
	else if (FigGfxInfo.FillClr == YELLOW) {
		c = "Yellow";
	}
	else if (FigGfxInfo.FillClr == GREEN) {
		c = "Green";
	}
	else if (FigGfxInfo.FillClr == WHITE)
	{
		c = "White";
	}
	pOut->PrintMessage("Square ID: " + std::to_string(ID) + " Center: (" + std::to_string(p.x) + "," + std::to_string(p.y) + ")"+", DrawColor=" + s + ", FillColor=" + c);
}

string CSquare::getShapeType()
{
	return "Square";
}

void CSquare::chngDrawClr(color Dclr)
{
	FigGfxInfo.DrawClr = Dclr;
}

void CSquare::chngFillClr(color Fclr)
{
	FigGfxInfo.isFilled = true;
	FigGfxInfo.FillClr = Fclr;
}



//void CSquare::PrintInfo(Output* pOut) const
//{
//	pOut->PrintMessage("Square: " + std::to_string(p.x) + "," + std::to_string(p.y));
//	pOut->PrintMessage("ID: " + std::to_string(ID));
//}
