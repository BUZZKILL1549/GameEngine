#pragma once

#include <string>

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

namespace GE {
	class GEWindow {
	public:
		GEWindow(int w, int h, std::string name);
		~GEWindow();

		GEWindow(const GEWindow&) = delete;
		GEWindow& operator = (const GEWindow&) = delete;

		bool shouldClose() { return glfwWindowShouldClose(window); }
		void createWindowSurface(VkInstance instance, VkSurfaceKHR* surface);

	private:
		void initWindow();

		const int width;
		const int height;

		std::string windowName;
		GLFWwindow* window;
	};
}