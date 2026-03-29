/* 								ARRAYS BIDIMENSIONALES (MATRICES O TABLAS)
 			¿Que es una matriz o tabla?
 	*Una matriz es un vector de vectores o un tambien llamado array bidimencional. Ls manera de declarar una matriz es 
 	C++ es similar a un vector.
 	
 			Declarando una matriz rn C++
 	Tipo nombre [nfilas][ncolumnas];}
 			|columna 0|columna 1|columna 2|.........|columna n-1|
 	fila 0  |_________|_________|_________|_________|___________|
 	fila 1	|_________|_________|_________|_________|___________|
 	fila 2	|_________|_________|_________|_________|___________|
 	......	|_________|_________|_________|_________|___________|
 	fila n-1|_________|_________|_________|_________|___________|
 	
 	int numeros[2][3];
 	char letras[3][2];
 	
 			Agregar elementos a la matriz
 	int numeros[2][3] = {1,2,3 ',' 4,5,6}; como [3] representa  a las colummnas la ',' despues de nombrar las 3 columnas separa
 											a otra fila de 3 columanas.
 											
 							  ____0_________1_________2_____
 							0|____1____|____2____|____3____|
 							1|____4____|____5____|____6____|
 		
		 Si queremos llamar algun valor de la matriz de arriba, ejemplo:
 	cout<<numeros[1][2];  // 6
	cout<<numeros[0][1];  // 2 
	
 			Otras maneras de rellenar tu matriz
 	int numeros[2][3] = {{1,2,3},{4,5,6}}; o  tambien asi, int numeros[2][3] = {1,2,3,
	 																			4,5,6};
 										
 							  ____0_________1_________2_____
 							0|____1____|____2____|____3____|
 							1|____4____|____5____|____6____|
