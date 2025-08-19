#include "CTriangle.h"

CTriangle::CTriangle(Point p1, Point p2, Point p3, GfxInfo FigureGfxInfo):CFigure(FigureGfxInfo)
{
	this->p1 = p1;
	this->p2 = p2;
	this->p3 = p3;
}

void CTriangle::Draw(Output* pOut) const
{
	
	pOut->DrawTriangle(p1, p2, p3, FigGfxInfo, Selected);
}

bool CTriangle::IsPointInside(int x, int y) const
{
	// Check if the point (x, y) is inside the triangle formed by p1, p2, and p3
	float area = 0.5 * (-p2.y * p3.x + p1.y * (-p2.x + p3.x) + p1.x * (p2.y - p3.y) + p2.x * p3.y);
	float s = 1 / (2 * area) * (p1.y * p3.x - p1.x * p3.y + (p3.y - p1.y) * x + (p1.x - p3.x) * y);
	float t = 1 / (2 * area) * (p1.x * p2.y - p1.y * p2.x + (p1.y - p2.y) * x + (p2.x - p1.x) * y);
	return s > 0 && t > 0 && 1 - s - t > 0;
}

Point CTriangle::Center()
{
	Point p;
	p.x = (p1.x + p2.x + p3.x) / 3;
	p.y = (p1.y + p2.y + p3.y) / 3;
	return p;
}

void CTriangle::SetCenter(Point p)
{
	Point currentCenter = Center(); // Get the current center of the triangle
	// Calculate the offset between the new center and the current center
	Point newCenter = p; // New center point
	int offsetX = newCenter.x - currentCenter.x;
	int offsetY = newCenter.y - currentCenter.y;

	// Apply the offset to each vertex of the triangle
	p1.x += offsetX;
	p1.y += offsetY;

	p2.x += offsetX;
	p2.y += offsetY;

	p3.x += offsetX;
	p3.y += offsetY;
}

void CTriangle::Rotate()
{
	Point center = Center(); // Get the center of the triangle
	float angle = 90; // Rotate by 90 degrees
	// Convert angle to radians
	float radian = angle * (3.14159 / 180);
	// Calculate the new coordinates of each vertex after rotation
	float x1 = p1.x - center.x;
	float y1 = p1.y - center.y;
	p1.x = center.x - y1 ;
	p1.y = center.y + x1 ;
	float x2 = p2.x - center.x;
	float y2 = p2.y - center.y;
	p2.x = center.x  - y2 ;
	p2.y = center.y + x2 ;
	float x3 = p3.x - center.x;
	float y3 = p3.y - center.y;
	p3.x = center.x +  - y3 ;
	p3.y = center.y + x3  ;
}

void CTriangle::PrintInfo(Output* pOut) const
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
	pOut->PrintMessage("Triangle ID: " + std::to_string(ID) + " Vertices: (" + std::to_string(p1.x) + "," + std::to_string(p1.y) + ") (" + std::to_string(p2.x) + "," + std::to_string(p2.y) + ") (" + std::to_string(p3.x) + "," + std::to_string(p3.y) + ")" + ", DrawColor=" + s + ", FillColor=" + c);
}

string CTriangle::getShapeType()
{
	return "Triangle";
}

void CTriangle::chngDrawClr(color Dclr)
{
	FigGfxInfo.DrawClr = Dclr;
	FigGfxInfo.isFilled = false;
}

void CTriangle::chngFillClr(color Fclr)
{
	FigGfxInfo.FillClr = Fclr;
	FigGfxInfo.isFilled = true;
}


//void CTriangle::PrintInfo(Output* pOut) const
//{
//	pOut->PrintMessage("Triangle: " + std::to_string(p1.x) + "," + std::to_string(p1.y) + " to " + std::to_string(p2.x) + "," + std::to_string(p2.y) + " to " + std::to_string(p3.x) + "," + std::to_string(p3.y));
//	pOut->PrintMessage("ID: " + std::to_string(ID));
//}
