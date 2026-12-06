#pragma once

#include <string>

class IWindow
{

public:

	virtual std::string getTypeBuffer() = 0;
	virtual void clearTypeBuffer() = 0;

	virtual void propDecoration(bool b) = 0;
	virtual void propFullScreen(bool b) = 0;
	virtual void propWindowSize(int width, int height) = 0;
	virtual void openWindow() = 0;

	virtual int getWidth() = 0;
	virtual int getHeight() = 0;

	virtual bool isMouseLeftClick() = 0;
	virtual bool isMouseRightClick() = 0;

	virtual int getMouseX() = 0;
	virtual int getMouseY() = 0;
	virtual int getWindowPosX() = 0;
	virtual int getWindowPosY() = 0;
	
	virtual bool keyPressed(int code) = 0;

	virtual void setWindowPos(int x, int y) = 0;

	virtual bool isClose() = 0;
	virtual void poolEvents() = 0;
	virtual void swapBuffers() = 0;

	virtual void destroy() = 0;


};