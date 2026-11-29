#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#include <math.h>

#define SCREEN_WIDTH 920
#define SCREEN_HEIGHT 768

#define pi 3.1415927535f
#define NO_OF_LAYERS 20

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

void myInit(void)
{
	glClearColor(1.0f, 1.0f, 1.0f, 0.0f);
	glColor3f(0.0f, 0.0f, 0.0f);
	glLineWidth(2.0f);
}

void drawHexagon(GLdouble sideLength, GLdouble rotationAngle)
{
	glBegin(GL_LINE_LOOP);
	for(int i = 0; i < 6; i++)
	{
		glVertex2d(sideLength * cos(rotationAngle + (pi * i / 3)), sideLength * sin(rotationAngle + (pi * i / 3)));
	}
	glEnd();
}

void hexSwirl(GLdouble sideLength, int count)
{
	if(count == 0)
		return;

	GLdouble rotationStep = pi / count;
	GLdouble sideLengthStep = sideLength / count;
	for(int i = 0; i < count; i++)
	{
		drawHexagon(sideLength - (sideLengthStep * i), i * rotationStep);
	}
}

void myDisplay(void)
{
	glClear(GL_COLOR_BUFFER_BIT);
	glMatrixMode(GL_MODELVIEW);

	setWindow(-0.66, 0.66, -0.66, 0.66);

	for(int i = 0; i < 5; i++)
	{
		for(int j = 0; j < 4; j++)
		{
			if((i + j) % 2)
			{
				setWindow(-0.66, 0.66, -0.66, 0.66);
			}
			else
			{
				setWindow(0.66, -0.66, -0.66, 0.66);
			}	

			int L = 192;
			setViewport(i * L, (i + 1) * L, j * L, (j + 1) * L);
			hexSwirl(1.0f, 30);
		}
	}

	// hexSwirl(SCREEN_WIDTH / 2, SCREEN_HEIGHT / 2, 240, 30);

	glFlush();
	glutSwapBuffers();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(150, 100);
	glutCreateWindow("hex_swirl");

	glutDisplayFunc(myDisplay);
	myInit();

	glutMainLoop();

	return 0;
}