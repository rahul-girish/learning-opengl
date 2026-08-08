#include <windows.h> 									// use as needed for your system
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

void myInit(void)
{
	glClearColor(1.0, 1.0, 1.0, 0.0); 					// set the background color to a bright white
	glColor3f(0.0f, 0.0f, 0.0f);						// set the drawing color to black
	glPointSize(4.0);									// set the point size to 4 by 4 pixels
	glMatrixMode(GL_PROJECTION);						// set up appropriate matrices- to be explained
	glLoadIdentity();									// to be explained
	gluOrtho2D(0.0, 640.0, 0.0, 480.0);					// to be explained more fully subsequently	
}	

void myDisplay()
{
    glClear(GL_COLOR_BUFFER_BIT);						// clear the screen
    glBegin(GL_POINTS);	
    glVertex2i(100, 50);								// draw some points (don't know how many)
    glVertex2i(100, 130);
    glVertex2i(150, 130);
    glEnd();
    glFlush();											// send all output to display
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv); 								// initialize the toolkit
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB); 		// set the display mode
	glutInitWindowSize(640, 480); 						// set window size
	glutInitWindowPosition(100, 150); 					// set the window position on screen
	glutCreateWindow("my first attempt"); 				// open the window with a title
	glutDisplayFunc(myDisplay);							// register the draw function
	myInit();
	glutMainLoop();										// go into a perpetual loop

	return 0;
}