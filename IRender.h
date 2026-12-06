#pragma once

#include <string>


struct Color
{
	unsigned char m_r, m_g, m_b;
	Color(unsigned char r, unsigned char g, unsigned char b) { m_r = r; m_g = g; m_b = b; }
	Color(){m_r = 0; m_g = 0; m_b = 0;}

	static  Color White(){ return Color(255,255,255); }
	static  Color Black(){ return Color(0,0,0); }
	static  Color Red(){ return Color(255,0,0); }
	static  Color Green(){ return Color(0,255,0); }
	static  Color Blue(){ return Color(0,0,255); }
	static  Color Gray(){ return Color(100,100,100); }

};

class IRender2d
{
	
public:

	virtual void initalize(int width, int height) = 0;

	virtual unsigned int loadImage(std::string fileName) = 0;
	virtual unsigned int loadFont(std::string fileName, int size) = 0;

	virtual unsigned int loadImage(unsigned char* pixels, int width, int height, int nComps) = 0;

	virtual void drawImage(int id, int x, int y, int width, int height) = 0;
	virtual void drawLine(int x0, int y0, int x1, int y1) = 0;
	virtual void drawRect(int x, int y, int width, int height) = 0;
	virtual void drawString(int x, int y, std::string str) = 0;

	virtual void fillRect(int x, int y, int width, int height) = 0;
	virtual void fillCircle(int x, int y, int r) = 0;

	virtual void setFont(int fontId) = 0;
	virtual void setColor(unsigned char r, unsigned char g, unsigned char b) = 0;
	virtual void setLineWidth(int s) = 0;
	virtual void setPos(int x, int y) = 0;
	virtual int getStringLength(std::string str, int length) = 0;

	virtual void endFrame() = 0;

	void setColor(Color c) { setColor(c.m_r, c.m_g, c.m_b); }

};