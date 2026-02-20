#include "InputManager.h"


InputManager * InputManager::instance = nullptr;

InputManager * InputManager::getInstance(){

	if (instance == nullptr) {
		instance = new InputManager;
	}

}
InputManager::~InputManager() {

}

InputManager::InputManager() {

}

void InputManager::InitInputs() {

	playerInputs.resize(numPlayers);
}
