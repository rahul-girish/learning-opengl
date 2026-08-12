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

void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glLineWidth(2.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 0.0, (GLdouble) SCREEN_HEIGHT);
}

/*
void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glColor3f(0.6, 0.6, 0.6);
	glRecti(20, 20, 100, 70);
	glColor3f(0.2, 0.2, 0.2);
	glRecti(70, 50, 150, 130);
	glFlush();
}
*/

/*
void checkerboard(GLint size)
{
	for(int i = 0; i < 8; i++)
	{
		for(int j = 0; j < 8; j++)
		{
			if((i + j) % 2 == 0)
				glColor3f(0.2, 0.2, 0.2);
			else
				glColor3f(0.6, 0.6, 0.6);

			glRecti(i * size, j * size, (i + 1) * size, (j + 1) * size);
		}
	}
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	checkerboard(50);
	glFlush();
}
*/

/*
void drawRectangleCenter(struct GLintPoint center, GLint width, GLint height)
{
	glRecti(center.x - width / 2, center.y - height / 2, 
			center.x + width / 2, center.y + height / 2
	);
}

void drawRectangleCornerSize(struct GLintPoint corner, GLint width, GLdouble aspect_ratio)
{
	glRecti(corner.x, corner.y, corner.x + width, 
			corner.y + width / aspect_ratio
	);
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glColor3f(0.0f, 0.0f, 0.0f);
	drawRectangleCenter({100, 125}, 100, 150);
	drawRectangleCornerSize({250, 50}, 100, 2.0 / 3.0);
	glFlush();
}
*/

/*
void parameterizedHouse(GLintPoint peak, GLint width, GLint height)
{
	glBegin(GL_LINE_STRIP);
		glVertex2i(peak.x, peak.y);
		glVertex2i(peak.x + width / 2, peak.y - 3 * height / 8);
		glVertex2i(peak.x + width / 2, peak.y - height);
		glVertex2i(peak.x - width / 2, peak.y - height);
		glVertex2i(peak.x - width / 2, peak.y - 3 * height / 8);
		glVertex2i(peak.x - width / 3, peak.y - height / 4);
		glVertex2i(peak.x - width / 3, peak.y);
		glVertex2i(peak.x - width / 6, peak.y);
		glVertex2i(peak.x - width / 6, peak.y - height / 8);
		glVertex2i(peak.x, peak.y);
	glEnd();

	glBegin(GL_LINE_STRIP);
		glVertex2i(peak.x - width / 4, peak.y - height);
		glVertex2i(peak.x - width / 4, peak.y - 3 * height / 5);
		glVertex2i(peak.x, peak.y - 3 * height / 5);
		glVertex2i(peak.x, peak.y - height);
	glEnd();

	glBegin(GL_LINE_LOOP);
		glVertex2i(peak.x + width / 6, peak.y - height / 2);
		glVertex2i(peak.x + width / 3, peak.y - height / 2);
		glVertex2i(peak.x + width / 3, peak.y - 5 * height / 8);
		glVertex2i(peak.x + width / 6, peak.y - 5 * height / 8);
	glEnd();
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glColor3f(0.0f, 0.0f, 0.0f);
	parameterizedHouse({320, 360}, 200, 200);
	glFlush();
}
*/

void drawDiamond(GLintPoint center, GLint size)
{
	glBegin(GL_LINE_LOOP);
		glVertex2i(center.x + size, center.y);
		glVertex2i(center.x, center.y - size);
		glVertex2i(center.x - size, center.y);
		glVertex2i(center.x, center.y + size);
	glEnd();
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glColor3f(0.0f, 0.0f, 0.0f);
	drawDiamond({320, 240}, 50);
	glFlush();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("aligned rectangles");

	glutDisplayFunc(myDisplay);
	myInit();

	glutMainLoop();
}