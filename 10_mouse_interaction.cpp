#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

#define MAX_POINTS 10

struct GLintPoint
{
	GLint x, y;
};

void drawDot(GLint x, GLint y)
{
	glBegin(GL_POINTS);
	glVertex2i(x, y);
	glEnd();
}

void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glPointSize(4.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 0.0, (GLdouble) SCREEN_HEIGHT);
}

struct GLintPoint points[MAX_POINTS];
size_t points_index = 0;
size_t num_points = 0;

void myMouse(int button, int state, int x, int y)
{
	if(state == GLUT_DOWN)
	{
		if(button == GLUT_LEFT_BUTTON)
		{
			points[points_index] = {(GLint) x, SCREEN_HEIGHT - (GLint) y};
			points_index = (points_index + 1) % MAX_POINTS;

			if(num_points < MAX_POINTS)
				num_points++;
		}
		else if(button == GLUT_RIGHT_BUTTON)
		{
			points_index = 0;
			num_points = 0;
		}
	}

	return;
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);

	glBegin(GL_POINTS);
	for(size_t i = 0; i < num_points; i++)
	{
		glVertex2i(points[i].x, points[i].y);
	}
	glEnd();

	glFlush();
	return;
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("mouse interaction");

	glutDisplayFunc(myDisplay);
	glutMouseFunc(myMouse);
	myInit();

	glutMainLoop();

	return 0;
}