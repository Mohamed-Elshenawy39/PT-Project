#include "CRectangle.h"

CRectangle::CRectangle(Point P1, Point P2, GfxInfo FigureGfxInfo):CFigure(FigureGfxInfo)
{
	Corner1 = P1;
	Corner2 = P2;

}
	

void CRectangle::Draw(Output* pOut) const
{
	//Call Output::DrawRect to draw a rectangle on the screen	
	pOut->DrawRect(Corner1, Corner2, FigGfxInfo, Selected);
}

bool CRectangle::IsPointInside(int x, int y) const
{
    // Determine the bounds of the rectangle
    int left, right, top, bottom;

    if (Corner1.x < Corner2.x)
    {
        left = Corner1.x;
        right = Corner2.x;
    }
    else
    {
        left = Corner2.x;
        right = Corner1.x;
    }

    if (Corner1.y < Corner2.y)
    {
        top = Corner1.y;
        bottom = Corner2.y;
    }
    else
    {
        top = Corner2.y;
        bottom = Corner1.y;
    }

    // Check if the point lies within the bounds
    if (x >= left && x <= right && y >= top && y <= bottom)
    {
        return true; // Point is inside the rectangle
    }
    return false; // Point is outside the rectangle
}

Point CRectangle::Center()
{
	Point c;
	c.x = (Corner1.x + Corner2.x) / 2;
	c.y = (Corner1.y + Corner2.y) / 2;
	return c;
}

void CRectangle::SetCenter(Point p)
{
	Point currentCenter = Center(); // Get the current center of the rectangle
	Point newCenter = p; // New center point
	// Calculate the offset between the new center and the current center
	int offsetX = newCenter.x - currentCenter.x;
	int offsetY = newCenter.y - currentCenter.y;

	// Apply the offset to both corners
	Corner1.x += offsetX;
	Corner1.y += offsetY;

	Corner2.x += offsetX;
	Corner2.y += offsetY;
}
void CRectangle::Rotate()
{
	Point center = Center(); // Get the center of the rectangle
	// Calculate the new coordinates of the rectangle after rotation
	float x1 = Corner1.x - center.x;
	float y1 = Corner1.y - center.y;
	Corner1.x = center.x - y1;
	Corner1.y = center.y + x1;
	float x2 = Corner2.x - center.x;
	float y2 = Corner2.y - center.y;
	Corner2.x = center.x - y2;
	Corner2.y = center.y + x2;
}
void CRectangle::PrintInfo(Output* pOut) const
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
	pOut->PrintMessage("Rectangle ID: " + std::to_string(ID) + " Width: " + std::to_string(abs(Corner1.x - Corner2.x)) + " Height: " + std::to_string(abs(Corner1.y - Corner2.y)) +", DrawColor=" + s + ", FillColor=" + c);
}
string CRectangle::getShapeType()
{
	return "Rectangle";
}
void CRectangle::chngDrawClr(color Dclr)
{
	FigGfxInfo.DrawClr = Dclr;
	FigGfxInfo.isFilled = false;
	//FigGfxInfo.FillClr = Dclr;
	//FigGfxInfo.isFilled = true;
}
void CRectangle::chngFillClr(color Fclr)
{
	FigGfxInfo.FillClr = Fclr;
	FigGfxInfo.isFilled = true;
}

//void CRectangle::PrintInfo(Output* pOut) const
//{
//	pOut->PrintMessage("Rectangle: " + std::to_string(Corner1.x) + "," + std::to_string(Corner1.y) + " to " + std::to_string(Corner2.x) + "," + std::to_string(Corner2.y));
//	pOut->PrintMessage("ID: " + std::to_string(ID));
//}
