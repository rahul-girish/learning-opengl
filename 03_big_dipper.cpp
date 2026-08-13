#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

void myInit(void)
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glPointSize(4.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, 640.0, 0.0, 480.0);
}

void myDisplay(void)
{
	glClear(GL_COLOR_BUFFER_BIT);
	glBegin(GL_POINTS);
	glVertex2i(289, 190);					// Dubhe
	glVertex2i(320, 128);					// Merak
	glVertex2i(239, 67);					// Phecda
	glVertex2i(194, 101);					// Megrez
	glVertex2i(129, 83);					// Alioth
	glVertex2i(75, 73);						// Mizar
	glVertex2i(73, 74);						// Alcor
	glVertex2i(20, 10);						// Alkaid
	glEnd();
	glFlush();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(640, 480);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("draw big dipper");

	glutDisplayFunc(myDisplay);
	myInit();
	glutMainLoop();

	return 0;
}