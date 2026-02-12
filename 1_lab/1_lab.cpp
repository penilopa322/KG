#define GLEW_DLL
#define GLFW_DLL

#include "GL\glew.h"
#include "GLFW/glfw3.h"
#include <iostream>

int main() {
	if (!glfwInit()) {
		fprintf(stderr, "ERROR: could not start GLFW3. \n");
		return 1;
	}
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 1);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 0);
	//glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
	//glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* window = glfwCreateWindow(512, 512, "Mainwindow", NULL, NULL);

    if (!window) {
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);

    glewExperimental = GL_TRUE;
    GLenum ret = glewInit();
    if (GLEW_OK != ret) {
        fprintf(stderr, "error: %s\n", glewGetErrorString(ret));
        return 1;
    }

    //начало цикла

    while (!glfwWindowShouldClose(window)) {

        glClearColor(1.0, 0.4, 0.1, 1.0);
        glColor3f(0.7, 0.1, 0.6);

        glClear(GL_COLOR_BUFFER_BIT);
        glBegin(GL_POLYGON);

        glVertex2f(0.5f, 0.0f);
        glVertex2f(0.25f, 0.433f);
        glVertex2f(-0.25f, 0.433f);
        glVertex2f(-0.5f, 0.0f);
        glVertex2f(-0.25f, -0.433f);
        glVertex2f(0.25f, -0.433f);

        glEnd();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;

}



