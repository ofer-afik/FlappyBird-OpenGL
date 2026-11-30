# FlappyBird-OpenGL
A flappy bird clone written in c++ and opengl.

### What this is currently
Currently, all there is to the external side of things is a window that draws a flat background, and a working player controller and renderer.

Internally, things are a bit more interesting. I also have the skeleton of a Pipe class.

This is a screenshot from V0.2.0:

<img src="./readme_assets/v0-2-0_screenshot1.png" alt="Screenshot of V0.2.0" width="400"/>

### Controls
Use the spacebar to jump. For now, the game is endless, and there is no scoring system. The player can jump infinitely, and there are no pipes to collide with. _Soon to be added!_

### Plans
**Note: This project will not contain text. My next project might be a full text rendering engine, but until I learn some more about how text rendering works, I won't implement it in any OpenGL projects.*

I hope to add textures, a pipe generating algorithm and pipe collision/rendering code, and some other required things. This project was never planned to be the most polished of games :) , just a learning excersize.

## Running
Download the ZIP for your operating system from the [v0.2.0 release](https://github.com/ofer-afik/FlappyBird-OpenGL/releases/tag/v0.2.0), then extract the complete archive. Each archive contains the game executable and its assets (_such as shader files_), and depen in the directory structure the game expects. Run the executable from the extracted directory.

GLFW is statically linked, and Windows builds include the static C++ runtime. Linux builds include the GNU C++ runtime. OpenGL drivers and operating-system graphics libraries are provided by the host system and are not bundled.
