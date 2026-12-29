include<GL/freeglut.h>

void init(){
    glClearColor(0.09f, 0.14f, 0.22f, 1.0f);
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT)
    glutSwapBuffers();
}