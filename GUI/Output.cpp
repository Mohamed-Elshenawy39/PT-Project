#include "Output.h"


Output::Output()
{
	//Initialize user interface parameters
	UI.InterfaceMode = MODE_DRAW;
	
	UI.width = 1250;
	UI.height = 650;
	UI.wx = 5;
	UI.wy =5;

	
	UI.StatusBarHeight = 50;
	UI.ToolBarHeight = 50;
	UI.MenuItemWidth = 70;
	
	UI.DrawColor = BLUE;	//Drawing color
	UI.FillColor = GREEN;	//Filling color
	UI.MsgColor = RED;		//Messages color
	UI.BkGrndColor = LIGHTGOLDENRODYELLOW;	//Background color
	UI.HighlightColor = MAGENTA;	//This color should NOT be used to draw figures. use if for highlight only
	UI.StatusBarColor = TURQUOISE;
	UI.PenWidth = 3;	//width of the figures frames

	
	//Create the output window
	pWind = CreateWind(UI.width, UI.height, UI.wx, UI.wy);
	//Change the title
	pWind->ChangeTitle("Paint for Kids - Programming Techniques Project");
	
	CreateDrawToolBar();
	CreateStatusBar();
}


Input* Output::CreateInput() const
{
	Input* pIn = new Input(pWind);
	return pIn;
}

//======================================================================================//
//								Interface Functions										//
//======================================================================================//

window* Output::CreateWind(int w, int h, int x, int y) const
{ 
	window* pW = new window(w, h, x, y);
	pW->SetBrush(UI.BkGrndColor);
	pW->SetPen(UI.BkGrndColor, 1);
	pW->DrawRectangle(0, UI.ToolBarHeight, w, h);	
	return pW;
}
//////////////////////////////////////////////////////////////////////////////////////////
void Output::CreateStatusBar() const
{
	pWind->SetPen(UI.StatusBarColor, 1);
	pWind->SetBrush(UI.StatusBarColor);
	pWind->DrawRectangle(0, UI.height - UI.StatusBarHeight, UI.width, UI.height);
}
//////////////////////////////////////////////////////////////////////////////////////////
void Output::ClearStatusBar() const
{
	//Clear Status bar by drawing a filled white rectangle
	pWind->SetPen(UI.StatusBarColor, 1);
	pWind->SetBrush(UI.StatusBarColor);
	pWind->DrawRectangle(0, UI.height - UI.StatusBarHeight, UI.width, UI.height);
}
//////////////////////////////////////////////////////////////////////////////////////////
void Output::CreateDrawToolBar() const
{
	UI.InterfaceMode = MODE_DRAW;

	//You can draw the tool bar icons in any way you want.
	//Below is one possible way
	
	//First prepare List of images for each menu item
	//To control the order of these images in the menu, 
	//reoder them in UI_Info.h ==> enum DrawMenuItem
	string MenuItemImages[DRAW_ITM_COUNT];
	MenuItemImages[ITM_RECT] = "images\\MenuItems\\Menu_Rect.jpg";
	MenuItemImages[ITM_Square] = "images\\MenuItems\\Menu_Square.jpg";
	MenuItemImages[ITM_Hexagon] = "images\\MenuItems\\Menu_Hexagon.jpg";
	MenuItemImages[ITM_Triangle] = "images\\MenuItems\\Menu_Triangle.jpg";
	MenuItemImages[ITM_Circle] = "images\\MenuItems\\Menu_Circle.jpg";
	MenuItemImages[ITM_SELECT] = "images\\MenuItems\\Menu_Select.jpg";
	MenuItemImages[ITM_SWAP] = "images\\MenuItems\\Menu_Swap.jpg";
	MenuItemImages[ITM_ROTATEFIGURE] = "images\\MenuItems\\Menu_RotateFigure.jpg";
	MenuItemImages[ITM_CLEARALL] = "images\\MenuItems\\Menu_ClearAll.jpg";
	MenuItemImages[ITM_COPYFIGURE] = "images\\MenuItems\\Menu_CopyFigure.jpg";
	MenuItemImages[ITM_CUTFIGURE] = "images\\MenuItems\\Menu_CutFigure.jpg";
	MenuItemImages[ITM_PASTEFIGURE] = "images\\MenuItems\\Menu_PasteFigure.jpg";
	MenuItemImages[ITM_DELETEFIGURE] = "images\\MenuItems\\Menu_DeleteFigure.jpg";
	MenuItemImages[ITM_SAVEGRAPH] = "images\\MenuItems\\Menu_SaveGraph.jpg";
	MenuItemImages[ITM_LOADGRAPH] = "images\\MenuItems\\Menu_LoadGraph.jpg";
	MenuItemImages[ITM_SWITCHTOPLAYMODE] = "images\\MenuItems\\Menu_SwitchToPlayMode.jpg";

	MenuItemImages[ITM_EXIT] = "images\\MenuItems\\Menu_Exit.jpg";

	//TODO: Prepare images for each menu item and add it to the list

	//Draw menu item one image at a time
	for(int i=0; i<DRAW_ITM_COUNT; i++)
		pWind->DrawImage(MenuItemImages[i], i*UI.MenuItemWidth, 0, UI.MenuItemWidth, UI.ToolBarHeight);



	//Draw a line under the toolbar
	pWind->SetPen(RED, 3);
	pWind->DrawLine(0, UI.ToolBarHeight, UI.width, UI.ToolBarHeight);	

}
//////////////////////////////////////////////////////////////////////////////////////////

void Output::CreatePlayToolBar() const
{
	UI.InterfaceMode = MODE_PLAY;
	///TODO: write code to create Play mode menu
	pWind->SetPen(UI.BkGrndColor, 1);
	pWind->SetBrush(UI.BkGrndColor);
	pWind->DrawRectangle(0, 0, UI.width, UI.ToolBarHeight);

	/////////////// Menu_Items  ////////////////

	string MenuItemImages[PLAY_ITM_COUNT];
	MenuItemImages[ITM_MATCHINGPAIRS] = "images\\MenuItems\\MatchingPairs.jpg";
	MenuItemImages[ITM_MISSINGSHAPES] = "images\\MenuItems\\MissingShapes.jpg";
	MenuItemImages[ITM_UNDO] = "images\\MenuItems\\Undo.jpg";
	MenuItemImages[ITM_REDO] = "images\\MenuItems\\Redo.jpg";
	MenuItemImages[ITM_SWITCHTODRAWMODE] = "images\\MenuItems\\SwitchToDrawMode.jpg";

	for (int i = 0; i < PLAY_ITM_COUNT; i++)
		pWind->DrawImage(MenuItemImages[i], i * UI.MenuItemWidth, 0, UI.MenuItemWidth, UI.ToolBarHeight);
}
//////////////////////////////////////////////////////////////////////////////////////////

void Output::ClearDrawArea() const
{
	pWind->SetPen(UI.BkGrndColor, 1);
	pWind->SetBrush(UI.BkGrndColor);
	pWind->DrawRectangle(0, UI.ToolBarHeight, UI.width, UI.height - UI.StatusBarHeight);
	
}
//////////////////////////////////////////////////////////////////////////////////////////

void Output::PrintMessage(string msg) const	//Prints a message on status bar
{
	ClearStatusBar();	//First clear the status bar
	
	pWind->SetPen(UI.MsgColor, 50);
	pWind->SetFont(20, BOLD , BY_NAME, "Arial");   
	pWind->DrawString(10, UI.height - (int)(UI.StatusBarHeight/1.5), msg);
}
//////////////////////////////////////////////////////////////////////////////////////////

color Output::getCrntDrawColor() const	//get current drawing color
{	return UI.DrawColor;	}
//////////////////////////////////////////////////////////////////////////////////////////

color Output::getCrntFillColor() const	//get current filling color
{	return UI.FillColor;	}
//////////////////////////////////////////////////////////////////////////////////////////
	
int Output::getCrntPenWidth() const		//get current pen width
{	return UI.PenWidth;	}

//======================================================================================//
//								Figures Drawing Functions								//
//======================================================================================//

void Output::DrawRect(Point P1, Point P2, GfxInfo RectGfxInfo, bool selected) const
{
	color DrawingClr;
	if(selected)	
		DrawingClr = UI.HighlightColor; //Figure should be drawn highlighted
	else			
		DrawingClr = RectGfxInfo.DrawClr;
	
	pWind->SetPen(DrawingClr,1);
	drawstyle style;
	if (RectGfxInfo.isFilled)	
	{
		style = FILLED;		
		pWind->SetBrush(RectGfxInfo.FillClr);
	}
	else	
		style = FRAME;

	
	pWind->DrawRectangle(P1.x, P1.y, P2.x, P2.y, style);
	
}
void Output::DrawSquare(Point P1, GfxInfo SquareGfxInfo, bool selected) const
{
	color DrawingClr;
	if (selected)
		DrawingClr = UI.HighlightColor;
	else
		DrawingClr = SquareGfxInfo.DrawClr;

	pWind->SetPen(DrawingClr, 1);
	drawstyle style;
	if (SquareGfxInfo.isFilled)
	{
		style = FILLED;
		pWind->SetBrush(SquareGfxInfo.FillClr);
	}
	else
		style = FRAME;
	if (P1.y < UI.ToolBarHeight)
	{
		P1.y = UI.ToolBarHeight;
	}
	if (P1.x + 50 > UI.width)
	{
		P1.x = UI.width - 50;
	}
	if (P1.x - 50 < 0)
	{
		P1.x = 50;
	}
	if (P1.y + 50 > UI.height - UI.StatusBarHeight)
	{
		P1.y = UI.height - UI.StatusBarHeight - 50;
	}
	if (P1.y - 50 < UI.ToolBarHeight)
	{
		P1.y = UI.ToolBarHeight + 50;
	}

	int x[4];
	int y[4];
	x[0] = P1.x + 50;
	y[0] = P1.y + 50;
	x[1] = P1.x - 50;
	y[1] = P1.y + 50;
	x[2] = P1.x - 50;
	y[2] = P1.y - 50;
	x[3] = P1.x + 50;
	y[3] = P1.y - 50;
	pWind->DrawPolygon(x, y, 4, style);
}

void Output::DrawCircle(Point P1, Point P2, GfxInfo CircleGfxInfo, bool selected) const
{
	color DrawingClr;
	if (selected)
		DrawingClr = UI.HighlightColor;
	else
		DrawingClr = CircleGfxInfo.DrawClr;

	pWind->SetPen(DrawingClr, 1);
	drawstyle style;
	if (CircleGfxInfo.isFilled)
	{
		style = FILLED;
		pWind->SetBrush(CircleGfxInfo.FillClr);
	}
	else
		style = FRAME;

	// Validation 
	int radius = sqrt(pow(P2.x - P1.x, 2) + pow(P2.y - P1.y, 2));
	if (P1.y - radius < UI.ToolBarHeight)
	{
		radius = P1.y - UI.ToolBarHeight;
	}
	if (P1.y + radius > UI.height - UI.StatusBarHeight) 
	{
		radius = UI.height - UI.StatusBarHeight - P1.y;
	}
	if (P1.x - radius < 0) 
	{
		radius = P1.x;
	}
	if (P1.x + radius > UI.width)
	{
		radius = UI.width - P1.x;
	}

	// Ensure the radius is non-negative
	if (radius < 0)
	{
		radius = 0;
	}

	pWind->DrawCircle(P1.x, P1.y, radius, style);
}

void Output::DrawTriangle(Point P1, Point P2, Point P3, GfxInfo TriangleGfxInfo, bool selected) const
{
	color DrawingClr;
	if (selected)
		DrawingClr = UI.HighlightColor;
	else
		DrawingClr = TriangleGfxInfo.DrawClr;

	pWind->SetPen(DrawingClr, 1);
	drawstyle style;
	if (TriangleGfxInfo.isFilled)
	{
		style = FILLED;
		pWind->SetBrush(TriangleGfxInfo.FillClr);
	}
	else
		style = FRAME;
	// Validation 
	if (P1.y < UI.ToolBarHeight)
	{
		P1.y = UI.ToolBarHeight;
	}
	if (P2.y < UI.ToolBarHeight)
	{
		P2.y = UI.ToolBarHeight;
	}
	if (P3.y < UI.ToolBarHeight)
	{
		P3.y = UI.ToolBarHeight;
	}
	pWind->DrawTriangle(P1.x, P1.y, P2.x, P2.y, P3.x, P3.y, style);
}

void Output::DrawHexagon(Point P1,bool R,int iVertices, GfxInfo HexagonGfxInfo, bool selected) const
{
	color DrawingClr;
	if (selected)
		DrawingClr = UI.HighlightColor;
	else
		DrawingClr = HexagonGfxInfo.DrawClr;

	pWind->SetPen(DrawingClr, 1);
	drawstyle style;
	if (HexagonGfxInfo.isFilled)
	{
		style = FILLED;
		pWind->SetBrush(HexagonGfxInfo.FillClr);
	}
	else
		style = FRAME;
	// Validation 
	if (iVertices > 6) {
		iVertices = 6;
	}
	if (P1.x + 100 > UI.width)
	{
		P1.x = UI.width - 100;
	}
	if (P1.x - 100 < 0)
	{
		P1.x = 100;
	}
	if (P1.y + 50 * sqrt(3) > UI.height - UI.StatusBarHeight)
	{
		P1.y = UI.height - UI.StatusBarHeight - 100;
	}
	if (P1.y - 50 * sqrt(3) < UI.ToolBarHeight)
	{
		P1.y = UI.ToolBarHeight + 100;
	}
	int x[6];
	int y[6];
	if (R)
	{
		x[0] = P1.x ;
		y[0] = P1.y - 100;
		x[1] = P1.x - 50*sqrt(3);
		y[1] = P1.y -50 ;
		x[2] = P1.x - 50 * sqrt(3);
		y[2] = P1.y+50;
		x[3] = P1.x ;
		y[3] = P1.y + 100;;
		x[4] = P1.x + 50*sqrt(3);
		y[4] = P1.y + 50;
		x[5] = P1.x + 50*sqrt(3);
		y[5] = P1.y-50;
	}

	else {
		x[0] = P1.x + 50;
		y[0] = P1.y + 50 * sqrt(3);
		x[1] = P1.x - 50;
		y[1] = P1.y + 50 * sqrt(3);
		x[2] = P1.x - 100;
		y[2] = P1.y;
		x[3] = P1.x - 50;
		y[3] = P1.y - 50 * sqrt(3);
		x[4] = P1.x + 50;
		y[4] = P1.y - 50 * sqrt(3);
		x[5] = P1.x + 100;
		y[5] = P1.y;
	}
		pWind->DrawPolygon(x, y, iVertices, style);
}


//////////////////////////////////////////////////////////////////////////////////////////
Output::~Output()
{
	delete pWind;
}

