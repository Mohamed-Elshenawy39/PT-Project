#ifndef CHEX_H
#define CHEX_H
#include "Figures/CFigure.h"
class CHexagon :public CFigure
{
private:
	Point p1;
	Point Vertices[6]; // Array to store the six vertices of the hexagon
	bool R = false;
public:
	CHexagon(Point, GfxInfo  FigureGfxInfo);
	virtual void Draw(Output* pOut) const;
	virtual bool IsPointInside(int x, int y) const;
	virtual Point Center();
	virtual void SetCenter(Point p);
	virtual void Rotate();
	void SetRotation(bool r);
	// virtual void Save(ofstream& OutFile);
	virtual void PrintInfo(Output* pOut) const;
	virtual string getShapeType(); // Get the shape type of the figure
	void chngDrawClr(color Dclr);
	void chngFillClr(color Fclr);

};

#endif

