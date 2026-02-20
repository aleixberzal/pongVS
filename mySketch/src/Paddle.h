#pragma once
#include  "ofMain.h"
#include "includes.h"
class Paddle {

		//En primer lugar creamos el constructor y destructor

	public:
		Paddle(); //Está en verde porque el comportamiento no está definido
 	    ~Paddle();

		void Init(int x, int y, int w, int h);
		void Render();

		//En la mayoría de compiladores si no implementamos una función no nos dejará compilar  
		void Move(float delta_y);
		void SetLimits(C_Rectangle limits);

		//Getter para coger la colisión con la pala para no tener que hacer la variable pública
		C_Rectangle GetRectangle() { return paddleBody; };
		static int numPaddles;

	private:

			//Para las palas necesitamos la forma y el color 
			void ConstrainToLimits();

			C_Rectangle paddleBody;
			ofColor paddleColor;
			C_Rectangle fieldLimits;

			float speedY;
			
};
