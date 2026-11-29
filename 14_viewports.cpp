#include <windows.h>
#include <iostream>
#include <math.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480
#define pi 3.1415926535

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

void myInit()
{
	glClearColor(1.0f, 1.0f, 1.0f, 0.0f);
	glColor3f(0.0f, 0.0f, 0.0f);
	glPointSize(4.0);
	glLineWidth(4.0);
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();

	glBegin(GL_LINE_STRIP);
		for(float x = -4.0; x < 4.0; x += 0.1)
		{
			if(x == 0.0)
				glVertex2f(0.0, 1.0);
			else
				glVertex2f(x, sin(pi * x) / (pi * x));
		}
	glEnd();
	glFlush();

	glBegin(GL_POLYGON);
		glVertex2f(180, 180);
		glVertex2f(360, 180);
		glVertex2f(240, 326);
	glEnd();

	glutSwapBuffers();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);	// set screen window size
	glutInitWindowPosition(100, 150);
	glutCreateWindow("viewports");

	myInit();
	glutDisplayFunc(myDisplay);

	setWindow(-5.0, 5.0, -0.3, 1.0);
	setViewport(0, 640, 0, 480);

	glutMainLoop();
	return 0;
}