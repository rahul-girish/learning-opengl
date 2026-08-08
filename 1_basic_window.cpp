#include <windows.h>
#include <GL/Gl.h>
#include <GL/glu.h>
#include <GL/glut.h>

void myDisplay()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glFlush();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv); // initialize the toolkit
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
	glutInitWindowSize(640, 480);
	glutInitWindowPosition(100, 150);
	glutCreateWindow("my first attempt");

	glutDisplayFunc(myDisplay);
	// glutReshapeFunc(myReshape);
	// glutMouseFunc(myMouse);
	// glutKeyboardFunc(myKeyboard);

	// myInit();
	glutMainLoop();
}