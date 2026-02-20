#pragma once
#include <vector>

enum gameInputs { UP, DOWN, LEFT, RIGHT, ENTER, ESCAPE, LAST};

struct InputState {
	bool pressed = false;
	bool down = false;
	bool released = false;
};
class InputManager {

	public:
	static InputManager * getInstance();
		~InputManager();

		private:
		void InitInputs();
		InputManager();
		static InputManager* instance;
		int numPlayers = 1;
		std::vector<std::vector<InputState>> playerInputs;


};
