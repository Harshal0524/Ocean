#pragma once

#include <glad/gl.h>
#include <GLFW/glfw3.h>
#include <string>

namespace Ocean {
    class Window {
    public:
        Window(const std::string& title,
               unsigned int width,
               unsigned int height);

        ~Window();

        void OnUpdate();

        bool ShouldClose() const;

    private:
        struct WindowData {
            std::string Title;
            unsigned int Width;
            unsigned int Height;
        };

        WindowData m_Data;
        struct GLFWwindow* m_Window = nullptr;
    };

}
