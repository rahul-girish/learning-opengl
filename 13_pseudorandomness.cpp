#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

// a few pre-defined parameters
#define NUMBER_OF_POINTS 1024
#define RANDOM_SEED 67
#define A 1103515245
#define B 12345
#define N 32768

GLdouble a, b, c, d;
long long r = RANDOM_SEED;

struct GLintPoint {
	GLint x, y;
};

struct GLintPoint points[NUMBER_OF_POINTS]; // this array will hold all the points

int rand()	// generate a pseudorandom number
{
	r = (r * A + B) % N;
	return (int) r;
}

void initPoints() 	// generate all the points and store them
{
	for(int i = 0; i < NUMBER_OF_POINTS; i++)
	{
		points[i] = {rand(), rand()};
	}
}

void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glPointSize(2.0);
	glLineWidth(4.0);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 0.0, (GLdouble) SCREEN_HEIGHT);

	// these control the size of the plot
	a = SCREEN_WIDTH * 2 / 3;
	b = SCREEN_WIDTH / 6;
	c = SCREEN_HEIGHT * 2 / 3;
	d = SCREEN_HEIGHT / 6;

	initPoints();
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glBegin(GL_LINE_STRIP);		// this draws the x and y axes
		glVertex2d(b, d + c);
		glVertex2d(b, d);
		glVertex2d(b + a, d);
	glEnd();

	glBegin(GL_POINTS);		// draw all our points
		for(int i = 0; i < NUMBER_OF_POINTS; i++)
		{
			glVertex2d(points[i].x * a / N + b, points[i].y * c / N + d);
		}
	glEnd();
	glFlush();
}

int main(int argc, char **argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("pseudorandomness");

	myInit();
	glutDisplayFunc(myDisplay);

	glutMainLoop();

	return 0;
}