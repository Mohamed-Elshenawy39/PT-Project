#ifndef CRECT_H
#define CRECT_H

#include "CFigure.h"

class CRectangle : public CFigure
{
private:
	Point Corner1;	
	Point Corner2;
public:
	CRectangle(Point , Point, GfxInfo FigureGfxInfo );
	virtual void Draw(Output* pOut) const;
	virtual bool IsPointInside(int x, int y) const;
	virtual Point Center();
	virtual void SetCenter(Point p);
	virtual void Rotate();
	//virtual void Save(ofstream& OutFile);
	virtual void PrintInfo(Output* pOut) const;
	//virtual void SetColor(color Dclr, color Fclr);
	virtual string getShapeType(); // Get the shape type of the figure
	void chngDrawClr(color Dclr);
	void chngFillClr(color Fclr);

};

#endif