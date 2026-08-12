#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

struct GLintPoint
{
	GLint x, y;
};

GLintPoint CP = {0, 0};

void moveTo(GLint x, GLint y) 			// update the CP
{
	CP.x = x;
	CP.y = y;
}

void lineTo(GLint x, GLint y)
{
	glBegin(GL_LINES);
		glVertex2i(CP.x, CP.y);
		glVertex2i(x, y);
	glEnd();

	CP.x = x;
	CP.y = y;
}

void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glLineWidth(2.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 0.0, (GLdouble) SCREEN_HEIGHT);
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	moveTo(100, 100);
	lineTo(100, 200);
	lineTo(200, 200);
	lineTo(200, 100);
	lineTo(100, 100);
	glFlush();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("moveTo and lineTo");

	glutDisplayFunc(myDisplay);
	myInit();
	glutMainLoop();

	return 0;
}