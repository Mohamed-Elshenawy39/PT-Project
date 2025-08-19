#ifndef CSQU_H
#define CSQU_H
#include "Figures/CFigure.h"
class CSquare : public CFigure
{
private:
	Point p;
public:
	CSquare(Point, GfxInfo  FigureGfxInfo);
	virtual void Draw(Output* pOut) const;
	virtual bool IsPointInside(int x, int y) const;
	virtual Point Center() ; // Return the center point of the square
	virtual void SetCenter(Point p); // Set the center point of the square
	//virtual void Save(ofstream& OutFile);
	virtual void PrintInfo(Output* pOut) const;
	//virtual void SetColor(color Dclr, color Fclr);
	virtual string getShapeType(); // Get the shape type of the figure
	//virtual void Load(ifstream& Infile); // Load the figure parameters from the file
	void chngDrawClr(color Dclr);
	void chngFillClr(color Fclr);
	
};
#endif

