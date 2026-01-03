#include "firstApp.hpp"

namespace GE {
	void FirstApp::run() {
		while (!geWindow.shouldClose()) {
			glfwPollEvents();
		}
	}
}