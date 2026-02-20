#pragma once
#include "Paddle.h"
//Paddle.h tiene el includes y ofmain


class Ball {

		//En primer lugar creamos el constructor y destructor

	public:
		Ball(); //Está en verde porque el comportamiento no está definido
 	    ~Ball();

		void Init(int x, int y, int w, int h);
		void Render();

		//En la mayoría de compiladores si no implementamos una función no nos dejará compilar  
		void Update(float delta_time);
		void SetLimits(C_Rectangle limits);

		//Le pasamos un puntero con la pala que tiene colisión
		void CheckCollisionWithPaddle(Paddle* paddle);

		private:

			//Para las palas necesitamos la forma y el color 
			void ConstrainToLimits();

			C_Rectangle ballBody;
			ofColor ballColor;
			C_Rectangle fieldLimits;

			float speedX;
			float speedY;

};
