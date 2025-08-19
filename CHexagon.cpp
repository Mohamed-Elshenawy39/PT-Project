#include "CHexagon.h"

CHexagon::CHexagon(Point p1, GfxInfo FigureGfxInfo) :CFigure(FigureGfxInfo)
{
	this->p1 = p1;
}

void CHexagon::Draw(Output* pOut) const
{
	
	pOut->DrawHexagon(p1,R,6, FigGfxInfo, Selected);
}

bool CHexagon::IsPointInside(int x, int y) const
{
	int d = sqrt((p1.x - x) * (p1.x - x) + (p1.y - y) * (p1.y - y));
	if(d<=50)
	{
		return true; // Point is inside the hexagon
	}
	else
	{
		return false; // Point is outside the hexagon
	}

}

Point CHexagon::Center()
{
	return p1;
}

void CHexagon::SetCenter(Point p)
{
	p1 = p;
}

void CHexagon::Rotate()
{
	if (R == false) {
		SetRotation(true);
	}
	else {

		SetRotation(false);
	}

}

void  CHexagon::SetRotation(bool r)
{
	R = r;
}



void CHexagon::PrintInfo(Output* pOut) const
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
	pOut->PrintMessage("Hexagon ID: " + std::to_string(ID) + " Center: (" + std::to_string(p1.x) + "," + std::to_string(p1.y) + ")"+ ", DrawColor=" + s + ", FillColor=" + c);
}

string CHexagon::getShapeType()
{
	return "Hexagon";
}

void CHexagon::chngDrawClr(color Dclr)
{
	FigGfxInfo.DrawClr = Dclr;

}

void CHexagon::chngFillClr(color Fclr)
{
	FigGfxInfo.isFilled = true;
	FigGfxInfo.FillClr = Fclr;
}




//void CHexagon::PrintInfo(Output* pOut) const
//{
//	pOut->PrintMessage("Hexagon: " + std::to_string(p1.x) + "," + std::to_string(p1.y));
//	pOut->PrintMessage("ID: " + std::to_string(ID));
//}
