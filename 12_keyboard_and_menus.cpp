#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>
#include <math.h>

#include <cstdint>
#include <cstring>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480
#define BRUSH_RADIUS 4 					// radius (kinda) of our brush

struct GLintPoint
{
	int x, y;
};

struct RGBColor							// using uint8_t means we can have 
{										// values from 0 to 255
	uint8_t r, g, b;					// this struct takes up 3 bytes
};

enum Colors {
	RED,
	GREEN,
	BLUE,
	BLACK,
	WHITE
};

const struct RGBColor COLOR_RED = {0xFF, 0x0, 0x0};
const struct RGBColor COLOR_GREEN = {0x0, 0xFF, 0x0};
const struct RGBColor COLOR_BLUE = {0x0, 0x0, 0xFF};
const struct RGBColor COLOR_BLACK = {0x0, 0x0, 0x0};
const struct RGBColor COLOR_WHITE = {0xFF, 0xFF, 0xFF};

struct RGBColor points[SCREEN_WIDTH][SCREEN_HEIGHT];	// this is how the image is stored in memory

int mouseX, mouseY;										// storing mouse coordinates for our line
														// drawing algorithm
struct RGBColor selectedColor = COLOR_BLACK;

void draw(int x, int y)									// function to fill a square area with color
{
	for(int i = -BRUSH_RADIUS; i < BRUSH_RADIUS; i++)	// this just fills a square centered on x, y
	{
		for(int j = -BRUSH_RADIUS; j < BRUSH_RADIUS; j++)
		{
			int a = x + i, b = y + j;
			if(a > -1 && a < SCREEN_WIDTH && b > -1 && b < SCREEN_HEIGHT)
			{
				points[a][b] = selectedColor;			// set the color of the pixel
			}
		}
	}
}

void processMenuEvents(int option)
{
	switch(option)
	{
		case RED:
			selectedColor = COLOR_RED;
			break;

		case GREEN:
			selectedColor = COLOR_GREEN;
			break;

		case BLUE:
			selectedColor = COLOR_BLUE;
			break;

		case BLACK:
			selectedColor = COLOR_BLACK;
			break;

		case WHITE:
			selectedColor = COLOR_WHITE;
			break;

		default:
			break;
	}	
}

void myInit()
{
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 0.0, (GLdouble) SCREEN_HEIGHT);
	glMatrixMode(GL_MODELVIEW);													// don't know what this means yet
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glPointSize(1.0);
	glViewport(0, 0, SCREEN_WIDTH, SCREEN_HEIGHT);								// ??????

	std::memset(points, 0xFF, sizeof(points));									// memset quickly sets all bytes to 0xFF

	glutCreateMenu(processMenuEvents);
	glutAddMenuEntry("Red", RED);
	glutAddMenuEntry("Green", GREEN);
	glutAddMenuEntry("Blue", BLUE);
	glutAddMenuEntry("White", WHITE);
	glutAddMenuEntry("Black", BLACK);
	glutAttachMenu(GLUT_RIGHT_BUTTON);
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	glBegin(GL_POINTS);															// this display function is expensive
		for(size_t i = 0; i < SCREEN_WIDTH; i++)								// replace when you learn better stuff
		{
			for(size_t j = 0; j < SCREEN_HEIGHT; j++)
			{
				glColor3ub(points[i][j].r, points[i][j].g, points[i][j].b);
				glVertex2i(i, j);
			}
		}
	glEnd();

	glutSwapBuffers();
}

void myMovedMouseLeft(int x, int y)		// a fancy line drawing algorithm
{										// draws smooth lines
	int deltaX = abs(x - mouseX);		// look up Bresenham's algorithm
	int deltaY = abs(y - mouseY);

	int signX = x > mouseX ? 1 : -1;
	int signY = y > mouseY ? 1 : -1;

	int e = deltaX - deltaY;

	while(1)
	{
		if(mouseX > -1 && mouseX < SCREEN_WIDTH && mouseY > -1 && mouseY < SCREEN_HEIGHT)
		{
			draw(mouseX, SCREEN_HEIGHT - mouseY);	// call the draw function
		}											// not the most efficient way, but ok

		if(mouseX == x && mouseY == y)
		{
			break;
		}

		int e2 = e * 2;

		if(e2 > -deltaY)
		{
			e -= deltaY;
			mouseX += signX;
		}

		if(e2 < deltaX)
		{
			e += deltaX;
			mouseY += signY;
		}
	}

	glutPostRedisplay();
}


void myMouse(int button, int state, int x, int y)
{
	mouseX = x, mouseY = y;

	if(button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
	{
		glutMotionFunc(myMovedMouseLeft);
	}
	else
	{
		glutMotionFunc(NULL);
	}
	
	return;
}

void myPassiveMotion(int x, int y)
{
	return;
}

void myKeyboard(unsigned char key, int x, int y)
{
	return;
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("keyboard_and_menus");

	myInit();
	glutDisplayFunc(myDisplay);
	glutMouseFunc(myMouse);
	glutMotionFunc(myPassiveMotion);
	glutKeyboardFunc(myKeyboard);

	glutMainLoop();
	return 0;
}