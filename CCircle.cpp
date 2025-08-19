#include "CCircle.h"
#include "ApplicationManager.h"

#include "GUI/Input.h"
#include "GUI/Output.h"
CCircle::CCircle(Point p1, Point p2, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	this->p1 = p1;
	this->p2 = p2;
	
}

void CCircle::Draw(Output* pOut) const
{
	pOut->DrawCircle(p1, p2, FigGfxInfo, Selected);
}

bool CCircle::IsPointInside(int x, int y) const
{
	
	int x1 = x - p1.x;
	int y1 = y - p1.y;
	float d = sqrt(x1 * x1 + y1 * y1);
	int radius = sqrt((p2.x - p1.x) * (p2.x - p1.x) + (p2.y - p1.y) * (p2.y - p1.y));
	if (d<=radius)
	{
		return true; // Point is inside the circle
	}
	else
	{
		return false; // Point is outside the circle
	} 
}

Point CCircle::Center()
{
	return p1;
}

void CCircle::SetCenter(Point p)
{
	int radius = sqrt((p2.x - p1.x) * (p2.x - p1.x) + (p2.y - p1.y) * (p2.y - p1.y));
	Point currentCenter = Center(); // Get the current center of the circle
	// New center point
	int offsetX = p.x - p1.x;
	int offsetY = p.y - p1.y;

	// Update the center (p1)
	p1 = p;

	// Apply the same offset to p2 to maintain the radius
	p2.x += offsetX;
	p2.y += offsetY;
	
}

void CCircle::PrintInfo(Output* pOut) const
{
	//print color ,ID and radius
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
	int radius = sqrt((p2.x - p1.x) * (p2.x - p1.x) + (p2.y - p1.y) * (p2.y - p1.y));
	pOut->PrintMessage("Circle: ID=" + to_string(ID) +	", Center=(" + to_string(p1.x) + "," + to_string(p1.y) + ")" +	", Radius=" + to_string(radius) +		", DrawColor=" + s +", FillColor=" + c);
}

//void CCircle::SetColor(color Dclr, color Fclr)
//{
//
//}

string CCircle::getShapeType()
{
	return "Circle";
}

void CCircle::chngDrawClr(color Dclr)
{
	FigGfxInfo.DrawClr = Dclr;
	FigGfxInfo.isFilled = false;
}

void CCircle::chngFillClr(color Fclr)
{
	FigGfxInfo.FillClr = Fclr;
	FigGfxInfo.isFilled = true;
}






//void CCircle::PrintInfo(Output* pOut) const
//{
//	pOut->PrintMessage("ID: " + std::to_string(ID));
//}

