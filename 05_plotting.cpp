#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>
#include <math.h>
#include <complex>

#define SCREEN_WIDTH 640								// width of the screen window in pixels
#define SCREEN_HEIGHT 480								// height of the screen window in pixels
#define pi 3.1415926535	

GLdouble A, B, C, D;									// values used for scaling and transformation

/*
void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);					// the background color is white
	glColor3f(0.0f, 0.0f, 0.0f);						// the drawing color is black
	glPointSize(2.0);									// a 'dot' is 2 by 2 pixels
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 
		       0.0, (GLdouble) SCREEN_HEIGHT);

	A = SCREEN_WIDTH / 4.0;								// sets the values used for scaling and translating
	B = 0.0;
	C = SCREEN_HEIGHT / 2.0;
	D = SCREEN_HEIGHT / 2.0;
}

static inline GLdouble f(GLdouble x)
{
	return exp(-fabs(x)) * cos(2 * pi * x);
}

void myDisplay(void)
{
	glClear(GL_COLOR_BUFFER_BIT);						// clear the screen
	glBegin(GL_POINTS);
		for(GLdouble x = 0.0; x < 4.0; x += 0.005)
			glVertex2d(A * x + B, C * f(x) + D);
	glEnd();
	glFlush();											// send all output to display
}
*/

/*
void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);					// the background color is white
	glColor3f(0.0f, 0.0f, 0.0f);						// the drawing color is black
	glPointSize(2.0);									// a 'dot' is 2 by 2 pixels
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 
		       0.0, (GLdouble) SCREEN_HEIGHT);

	A = SCREEN_WIDTH / (2 * pi);						// sets the values used for scaling and translating
	B = SCREEN_WIDTH / 2.0;
	C = SCREEN_HEIGHT / 2.0;
	D = SCREEN_HEIGHT / 2.0;
}

static inline GLdouble f1(GLdouble x)
{
	return sin(x);
}

static inline GLdouble f2(GLdouble x)
{
	return sin(2 * x);
}

void myDisplay(void)
{
	glClear(GL_COLOR_BUFFER_BIT);						// clear the screen
	glBegin(GL_POINTS);
		for(GLdouble x = -pi; x < pi; x += 0.005)
		{
			glVertex2d(A * x + B, C * f1(x) + D);
			glVertex2d(A * x + B, C * f2(x) + D);
		}
	glEnd();
	glFlush();											// send all output to display
}
*/

void myInit()
{
	glClearColor(1.0, 1.0, 1.0, 0.0);					// the background color is white
	glColor3f(0.0f, 0.0f, 0.0f);						// the drawing color is black
	glPointSize(2.0);									// a 'dot' is 2 by 2 pixels
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 
		       0.0, (GLdouble) SCREEN_HEIGHT);

	A = SCREEN_WIDTH / 2.4;								// sets the values used for scaling and translating
	B = SCREEN_WIDTH / 2.0;
	C = SCREEN_HEIGHT / 4.0;
	D = 0.0;
}

static inline std::complex<double> f(std::complex<double> z)
{
	return std::sin(z * z);
}


void myDisplay(void)
{
	glClear(GL_COLOR_BUFFER_BIT);						// clear the screen
	glBegin(GL_POINTS);
		for(GLdouble x = -1; x < 1; x += 0.02)
		{
			for(GLdouble y = -1; y < 1; y += 0.002)
			{
				std::complex<double> fz = f(std::complex<double>(x, y));
				glVertex2d(A * (GLdouble) fz.real() + B, C * (GLdouble) fz.imag() + D);
			}
		}

		for(GLdouble x = -1; x < 1; x += 0.002)
		{
			for(GLdouble y = -1; y < 1; y += 0.02)
			{
				std::complex<double> fz = f(std::complex<double>(x, y));
				glVertex2d(A * (GLdouble) fz.real() + B, C * (GLdouble) fz.imag() + D);
			}
		}

		
	glEnd();
	glFlush();											// send all output to display
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);								// initialize the toolkit
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);		// set the display mode
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);	// set the window size
	glutInitWindowPosition(100, 150);					// set the window position on screen
	glutCreateWindow("plotting");						// open the screen window

	glutDisplayFunc(myDisplay);							// register the redraw function
	myInit();
	glutMainLoop();										// go into a perpetual loop

	return 0;
}