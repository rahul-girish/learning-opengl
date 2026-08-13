#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>
#include <math.h>
#include <time.h>

struct GLintPoint
{
	GLint x;
	GLint y;
};

void drawDot(GLint x, GLint y)
{
	glBegin(GL_POINTS);
		glVertex2i(x, y);
	glEnd();
}

void myInit(void)
{

	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glPointSize(2.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, 640.0, 0.0, 480.0);
}

void sierpinski_render()
{
	glClear(GL_COLOR_BUFFER_BIT);								// clear the screen
	GLintPoint T[3] = {{10, 10}, {600, 10}, {300, 470}};		// defines the vertices of the triangle

	int index = rand() % 3;										// choose the initial vertex randomly
	GLintPoint point = T[index];								
	drawDot(point.x, point.y);

	for(int i = 0; i < 55000; i++)								// draw 55000 dots of the Sierpinski Gasket
	{
		index = rand() % 3;
		point.x = (point.x + T[index].x) / 2;
		point.y = (point.y + T[index].y) / 2;
		drawDot(point.x, point.y);
	}

	glFlush();													// flushes all unfinished drawing commands
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(640, 480);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("sierpinski gasket");

	glutDisplayFunc(sierpinski_render);
	myInit();
	glutMainLoop();

	return 0;
}