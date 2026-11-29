#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#include <fstream>
#include <iostream>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

#define DINO_DAT "data\\dino.dat"

// do the window setting in a separate function
void setWindow(GLdouble left, GLdouble right, GLdouble bottom, GLdouble top)
{
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(left, right, bottom, top);
}

void setViewport(GLint left, GLint right, GLint bottom, GLint top)
{
	glViewport(left, bottom, right - left, top - bottom);
}

void drawPolylineFile(const char* path)
{
	std::fstream inStream;
	try
	{
		inStream.open(path, std::ios::in);
		if(inStream.fail())
			throw -1;
	}
	catch(int e)
	{
		if(e == -1)
		{
			std::cout << "Error: Could not open file " << DINO_DAT << std::endl;
			return;
		}
	}

	GLint numPolys, numLines, x, y;
	inStream >> numPolys;

	for(int i = 0; i < numPolys; i++)
	{
		inStream >> numLines;
		glBegin(GL_LINE_STRIP);
		for(int j = 0; j < numLines; j++)
		{
			inStream >> x >> y;
			glVertex2d(x, y);
		}
		glEnd();
	}
}

void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glLineWidth(2.0f);

	setWindow(0.0f, (GLdouble) SCREEN_WIDTH, 0.0f, (GLdouble) SCREEN_HEIGHT);
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();

	
	for(int i = 0; i < 5; i++)
	{
		for(int j = 0; j < 5; j++)
		{
			if((i + j) % 2)
			{
				setWindow(0.0f, (GLdouble) SCREEN_WIDTH, 0.0f, (GLdouble) SCREEN_HEIGHT);
			}
			else
			{
				setWindow(0.0f, (GLdouble) SCREEN_WIDTH, (GLdouble) SCREEN_HEIGHT, 0.0f);
			}	

			setViewport(i * (SCREEN_WIDTH / 5), (i + 1) * (SCREEN_WIDTH / 5),
						j * (SCREEN_HEIGHT / 5), (j + 1) * (SCREEN_HEIGHT / 5));
			drawPolylineFile(DINO_DAT);
		}
	}

	glFlush();
	glutSwapBuffers();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(150, 100);
	glutCreateWindow("dinos");

	glutDisplayFunc(myDisplay);
	myInit();

	glutMainLoop();

	return 0;
}