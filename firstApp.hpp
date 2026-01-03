#pragma once

#include "GEWindow.hpp"
#include "GEPipeline.hpp"
#include "GEDevice.hpp"

namespace GE {
	class FirstApp {
	public:
		static constexpr int WIDTH = 800;
		static constexpr int HEIGHT = 800;

		void run();
	private:
		GEWindow geWindow{ WIDTH, HEIGHT, "Window" };
		GEDevice geDevice{ geWindow };
		GEPipeline gePipeline{ 
			geDevice, "Shaders/SimpleShader.vert.spv", 
			"Shaders/SimpleShader.frag.spv", 
			GEPipeline::defaultPipelineConfigInfo(WIDTH, HEIGHT)
		};
	};
}