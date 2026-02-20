#include "Ball.h"
#include "Utils.h"

//Le damos cuerpo con claudators y le indicamos de la clase a la que pertenecen (Ball)

Ball::Ball() { 

	ballBody = C_Rectangle(0,0,0,0);
	fieldLimits = C_Rectangle(0, 0, 0, 0); 
	ballColor = ofColor::white;
	speedY = 500.0f;
	speedX = 500.0f;
}

//Si no estoy guardando memoria dinámica no hace falta que haga nada en el destructor
Ball::~Ball() {

}

void Ball::Init(int x, int y, int w, int h) {

	ballBody.x = x;
	ballBody.y = y;
	ballBody.w = w;
	ballBody.h = h;

}

void Ball::Render() {

	ofSetColor(ballColor);
	ofDrawRectangle(ballBody.x, ballBody.y, ballBody.w, ballBody.h);

}



//public
void Ball::Update(float delta_time) {
	//Movemos la pala y después añadimos los límites del mapa para que no se salga 
	ballBody.x = ballBody.x + speedX * delta_time;
	ballBody.y = ballBody.y + speedY * delta_time;
	ConstrainToLimits();
}

void Ball::CheckCollisionWithPaddle(Paddle* paddle) {
	if (paddle == nullptr) {
		return;
	}

	C_Rectangle paddleRect = paddle->GetRectangle();

	//Comprobamos si hay colisión
	if (C_RectangleCollision(ballBody, paddleRect)) {

		//En caso de que la pelota entre en la pala
		if (ballBody.x < paddleRect.x) {

			ballBody.x = paddleRect.x - ballBody.w - 1;

		} else if (ballBody.x > paddleRect.x) {

			ballBody.x = paddleRect.x + ballBody.w + 1;

		}

		speedX = -speedX;
	}

}


void Ball::SetLimits(C_Rectangle limits) {

	fieldLimits = limits; 

}


//private
void Ball::ConstrainToLimits() {

	if (ballBody.x < fieldLimits.x) {
		//ballBody.x = fieldLimits.x;
		ballBody.x = SCREEN_WIDTH / 2 - ballBody.w / 2;
		speedX = -speedX;


	} else if (ballBody.y < fieldLimits.y) {
		ballBody.y = fieldLimits.y;
		speedY = -speedY;

	} else if (ballBody.x + ballBody.w >= fieldLimits.x + fieldLimits.w) {
		ballBody.x = SCREEN_WIDTH / 2 - ballBody.w / 2;
		speedX = -speedX;

	} else if (ballBody.y + ballBody.h >= fieldLimits.y + fieldLimits.h) {
		ballBody.y = fieldLimits.y + fieldLimits.h - ballBody.h;
		speedY = -speedY;
	}
}

