# FlappyBird-OpenGL
A flappy bird clone written in C++ and OpenGL.

## What this is
### Overview
This is a personal project, remaking flappy bird! This is a learning excersize for OpenGL. This is written in C++, using the OpenGL API for graphics, and GLFW for window creation and input handling.

### Why did I make this?
I made this to practice OpenGL and C++, though after starting I realized that I wasn't ready at all, and should have waited a few more weeks (with tutorials) before starting (without tutorials).

Overall, I'm happy I did this, though it was very challenging. I learned a lot.

This is a screenshot from V0.3.0:

<img src="./readme_assets/v0-3-0_screenshot1.png" alt="Screenshot of V0.2.0" width="400"/>

## Controls & How to Play
Use the spacebar to jump. For now, the game is endless, and there is no scoring system. Your goal is to survive as long as possible without hitting the pipes, while the space between pipes keeps getting smaller.

## Plans
**Note: This project will not contain text. My next project might be a full text rendering engine, but until I learn some more about how text rendering works, I won't implement it in any OpenGL projects.*

I added most of what I wanted, though I didn't add textures. I am not planning to continue working on this, even though it's not very polished. This project was never planned to be the most polished of games :) , just a learning excersize.

## Running
Download the ZIP for your operating system from the [v0.3.0 release](https://github.com/ofer-afik/FlappyBird-OpenGL/releases/tag/v0.3.0), then extract the complete archive. Each archive contains the game executable and its assets (*such as shader files*), and in the directory structure the game expects. Run the executable from the extracted directory.

GLFW is statically linked, and Windows builds include the static C++ runtime. Linux builds include the GNU C++ runtime. OpenGL drivers and operating-system graphics libraries should be provided by the host system and are not bundled.

### MacOS / Windows
Usually, these OSs block unsigned apps. To bypass that:

**Windows:**
- Usually windows will open a "can't run this executable" dialog.
- So you need to press the "more info" link.
- Then, press the "run anyway" button.

**MacOS:**
- Go to the system settings, then:
- Privacy and Security >>
- Under the Security banner, change "Allow applications from..." to allow external sources/websites.

## Platform Compatibity
It is tested for linux, partially tested for windows. It *should* work for all three platforms.
