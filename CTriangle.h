#ifndef CTRI_H
#define CTRI_H
#include "Figures/CFigure.h"
class CTriangle : public CFigure
{
private:
	Point p1, p2, p3;
public:
	CTriangle(Point, Point, Point ,GfxInfo FigureGfxInfo);
	virtual void Draw(Output* pOut) const;
	virtual bool IsPointInside(int x, int y) const;
	virtual Point Center( );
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
