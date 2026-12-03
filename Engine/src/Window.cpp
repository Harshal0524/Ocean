#include "Ocean/Platform/Window.h"
#include "Ocean/Core/Core.h"

namespace Ocean {
    Window::Window(const std::string& title, unsigned int width, unsigned int hight) : m_Data{ title, width, hight } { 
        if (!glfwInit()) {
            OCEAN_CORE_ERROR("ERROR Initalizing GLFW");
        }

        glfwInitHint(GLFW_JOYSTICK_HAT_BUTTONS, GLFW_FALSE);
        glfwInitHint(GLFW_PLATFORM, GLFW_ANY_PLATFORM);

        m_Window = glfwCreateWindow(640, 480, "Ocean", NULL, NULL);

    }

    Window::~Window() { 
        glfwTerminate();
    }
} 
