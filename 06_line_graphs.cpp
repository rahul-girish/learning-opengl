#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>
#include <math.h>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

#define pi 3.1415926535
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

	A = SCREEN_WIDTH / 300.0;
	B = 0.0;
	C = SCREEN_HEIGHT / 480.0;
	D = 0.0;
}

static inline GLdouble f(GLdouble x)
{
	return 300 - (100 * cos(2 * pi * x / 100))
		   + (30 * cos(4 * pi * x / 100))
		   + (6 * cos(6 * pi * x / 100)); 
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glBegin(GL_LINE_STRIP);
		for(GLdouble x = 0; x <= 300; x += 3)
			glVertex2d(A * x + B, C * f(x) + D);
	glEnd();
	glFlush();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("line graphs");

	glutDisplayFunc(myDisplay);
	myInit();
	glutMainLoop();

	return 0;
}