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

GLintPoint corners[2] = {{0, 0}, {0, 0}};
bool selected = false;

void myInit()
{
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(0.0, (GLdouble) SCREEN_WIDTH, 0.0, (GLdouble) SCREEN_HEIGHT);
	glMatrixMode(GL_MODELVIEW);
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glColor3f(0.0f, 0.0f, 0.0f);
	glViewport(0, 0, SCREEN_WIDTH, SCREEN_HEIGHT);
}

void myDisplay()
{
	glClear(GL_COLOR_BUFFER_BIT);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();

	glBegin(GL_QUADS);
	glVertex2i(corners[0].x, corners[0].y);
	glVertex2i(corners[0].x, corners[1].y);
	glVertex2i(corners[1].x, corners[1].y);
	glVertex2i(corners[1].x, corners[0].y);
	glEnd();


	glutSwapBuffers();	
}

void myMouse(int button, int state, int x, int y)
{
	if(button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
	{
		if(!selected)
		{
			corners[0].x = x;
			corners[0].y = SCREEN_HEIGHT - y;
			corners[1].x = x;
			corners[1].y = SCREEN_HEIGHT - y;
			selected = true;
		}
		else
		{
			corners[1].x = x;
			corners[1].y = SCREEN_HEIGHT - y;
			selected = false; 
		}
	}
	glutPostRedisplay();
}

void myPassiveMotion(int x, int y)
{
	if(selected)
	{
		corners[1].x = x;
		corners[1].y = SCREEN_HEIGHT - y;
		glutPostRedisplay();
	}
}


int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(SCREEN_WIDTH, SCREEN_HEIGHT);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("rubber rectangles");

	myInit();
	glutMouseFunc(myMouse);
	glutPassiveMotionFunc(myPassiveMotion);
	glutDisplayFunc(myDisplay);
	
	glutMainLoop();

	return 0;
}