#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#include <fstream>
#include <iostream>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

#define DINO_DAT "data\\dino.dat"							// path to file

GLdouble A, B, C, D;

void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glLineWidth(2.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 
			   0.0, (GLdouble) SCREEN_HEIGHT);

	A = 1.0;
	B = 0.0;
	C = 1.0;
	D = 0.0;
}

void myDisplay()
{
	std::fstream inStream;	
	try														// exception handling
	{
		inStream.open(DINO_DAT, std::ios::in);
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
	
	glClear(GL_COLOR_BUFFER_BIT);
	GLint numPolys, numLines, x, y;
	inStream >> numPolys;
	for(int i = 0; i < numPolys; i++)						// draw each line strip
	{
		inStream >> numLines;
		glBegin(GL_LINE_STRIP);
		for(int j = 0; j < numLines; j++)
		{
			inStream >> x >> y;
			glVertex2d(A * x + B, C * y + D);
		}

		glEnd();
	}
	glFlush();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("dino");

	glutDisplayFunc(myDisplay);
	myInit();
	glutMainLoop();

	return 0;
}