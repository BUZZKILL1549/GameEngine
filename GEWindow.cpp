#include "GEWindow.hpp"
#include <stdexcept>

namespace GE {
	GEWindow::GEWindow(int w, int h, std::string name) : width(w), height(h), windowName(name) {
		initWindow();
	}

	GEWindow::~GEWindow() {
		glfwDestroyWindow(window);
		glfwTerminate();
	}

	void GEWindow::initWindow() {
		glfwInit();
		glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
		glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);

		window = glfwCreateWindow(width, height, windowName.c_str(), nullptr, nullptr);
	}

	void GEWindow::createWindowSurface(VkInstance instance, VkSurfaceKHR* surface) {
		if (glfwCreateWindowSurface(instance, window, nullptr, surface) != VK_SUCCESS) {
			throw std::runtime_error("Failed to create window.");
		}
	}
}