#include<GL/freeglut.h>

void init(){
    glClearColor(0.09f, 0.14f, 0.22f, 1.0f);
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT);
    glutSwapBuffers();
}
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(1024, 680);
    glutCreateWindow("AquaCG - My 3D Aquarium");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}