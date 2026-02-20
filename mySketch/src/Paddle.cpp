#include "Paddle.h"


//Le damos cuerpo con claudators y le indicamos de la clase a la que pertenecen (Paddle)
int Paddle::numPaddles = 0;

Paddle::Paddle() { 

	numPaddles++;
	paddleBody = C_Rectangle(0,0,0,0);
	fieldLimits = C_Rectangle(0, 0, 0, 0); 
	paddleColor = ofColor::white;
	speedY = 500.0f;
}

//Si no estoy guardando memoria dinámica no hace falta que haga nada en el destructor
Paddle::~Paddle() {

}

void Paddle::Init(int x, int y, int w, int h) {

	paddleBody.x = x;
	paddleBody.y = y;
	paddleBody.w = w;
	paddleBody.h = h;

}

void Paddle::Render() {

	ofSetColor(paddleColor);
	ofDrawRectangle(paddleBody.x, paddleBody.y, paddleBody.w, paddleBody.h);

}



//public
void Paddle::Move(float delta_y) {
	//Movemos la pala y después añadimos los límites del mapa para que no se salga 
	paddleBody.y = paddleBody.y + speedY * delta_y;
	ConstrainToLimits();
}


void Paddle::SetLimits(C_Rectangle limits) {

	fieldLimits = limits; 

}


//private
void Paddle::ConstrainToLimits() {

	if (paddleBody.x < fieldLimits.x) {
		paddleBody.x = fieldLimits.x;

	} else if (paddleBody.y < fieldLimits.y) {
		paddleBody.y = fieldLimits.y;

	} else if (paddleBody.x + paddleBody.w >= fieldLimits.x + fieldLimits.w) {
		paddleBody.x = fieldLimits.x + fieldLimits.w - paddleBody.w;

	} else if (paddleBody.y + paddleBody.h >= fieldLimits.y + fieldLimits.h) {
		paddleBody.y = fieldLimits.y + fieldLimits.h - paddleBody.h;
	}
}

