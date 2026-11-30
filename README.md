# FlappyBird-OpenGL
A flappy bird clone written in c++ and opengl.

### What this is currently
Well, not much. Currently, all there is to the external side of things is a window that draws a flat background.

Internally, things are a bit more interesting. I have the _beginning_ of a shader class, the _beginning_ of a player class, a color conversion function that will be very useful later on, and some other minor things.

### Plans
**Note: This project will not contain text. My next project might be a full text rendering engine, but until I learn some more about how text rendering works, I won't implement it in any OpenGL projects.*

I hope to add textures, an actual player, a pipe generating algorithm, and some other required things. This project was never planned to be the most polished of games :) , just a learning excersize.

## Running

Download the ZIP for your operating system from the [v0.1.0 release](https://github.com/ofer-afik/FlappyBird-OpenGL/releases/tag/v0.1.0), then extract the complete archive. Each archive contains the game executable and its shader files in the directory structure the game expects. Run the executable from the extracted directory.

GLFW is statically linked, and Windows builds include the static C++ runtime. Linux builds include the GNU C++ runtime. OpenGL drivers and operating-system graphics libraries are provided by the host system and are not bundled.