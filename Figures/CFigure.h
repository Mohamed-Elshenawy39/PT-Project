#ifndef CFIGURE_H
#define CFIGURE_H

#include "..\defs.h"
#include "..\GUI\Output.h"
//Base class for all figures

class CFigure
{
protected:
	 int ID;		//Each figure has an ID
	 
	bool Selected;	//true if the figure is selected.
	GfxInfo FigGfxInfo;	//Figure graphis info
	/// Add more parameters if needed.
	GfxInfo Ogfx;
	
public:
	CFigure(GfxInfo FigureGfxInfo);

	void SetSelected(bool s);	//select/unselect the figure
	bool IsSelected() const;	//check whether fig is selected
	 virtual bool IsPointInside(int x, int y) const = 0;	//check whether a point is inside the figure

	virtual void Draw(Output* pOut) const  = 0 ;		//Draw the figure
	
	 void ChngDrawClr(color Dclr);	//changes the figure's drawing color
	 void ChngFillClr(color Fclr);	//changes the figure's filling color
	 virtual Point Center()=0 ;	//Calculate the center of the figure
	 virtual void SetCenter(Point p)=0 ;
	 virtual void Rotate();	//Rotate the figure
	 void SetID(int id) ; //Set the ID of the figure
	 int GetID();//Get the figure ID
	 void GetOriginalClr();
	 GfxInfo GetGfx();
	
	///The following functions should be supported by the figure class
	///It should be overridden by each inherited figure

	///Decide the parameters that you should pass to each function	
		//Calculate the center of the figure
//	virtual void Save(ofstream &OutFile) = 0;	//Save the figure parameters to the file
	virtual string getShapeType() = 0;	//Get the shape type of the figure
	//virtual void Load(ifstream &Infile) = 0;	//Load the figure parameters to the file
	virtual void PrintInfo(Output* pOut) const= 0;	//print all figure info on the status bar

};
#endif