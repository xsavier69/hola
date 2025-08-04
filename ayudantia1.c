int escribirArchivoLineas(char nombreArchivo[100], char contenido[100][100], int totalLineas);
int escribirArchivoLineas(char nombreArchivo[100], char contenido[100][100], int totalLineas) {
    FILE *archivo = fopen(nombreArchivo, "w");
    if (archivo == NULL) {
        return 0;
    }

    for (int i = 0; i < totalLineas; i++) {
        fprintf(archivo, "%s\n", contenido[i]);
    }

    fclose(archivo);
    return 1;
}
#include <stdio.h>

#define FILAS 3
#define CAMPOS 10
#define MAX 100

void separarPorComas(char linea[MAX], char partes[CAMPOS][MAX]) {
    int i = 0, j = 0, k = 0;

    while (linea[i] != '\0') {
        if (linea[i] == ',') {
            partes[j][k] = '\0';
            j++;
            k = 0;
        } else {
            partes[j][k] = linea[i];
            k++;
        }
        i++;
    }
    partes[j][k] = '\0';
}
int main() {
    // Matriz de líneas
    char datos[FILAS][MAX] = {
        "Juan,24/07/2025,3,101",
        "Maria,25/07/2025,4,102",
        "Luis,26/07/2025,5,103"
    };

    // Matriz para almacenar los campos separados
    char resultado[FILAS][CAMPOS][MAX];

    // Separar cada línea
    for (int i = 0; i < FILAS; i++) {
        separarPorComas(datos[i], resultado[i]);
    }

    // Mostrar resultados
    for (int i = 0; i < FILAS; i++) {
        printf("Fila %d:\n", i + 1);
        for (int j = 0; resultado[i][j][0] != '\0'; j++) {
            printf("  Campo %d: %s\n", j + 1, resultado[i][j]);
        }
    }

    return 0;
}
void bubble(int n,int indices[MAX],int arreglo[MAX]){
	int i,j,temp;
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if(arreglo[indices[j]]<arreglo[indices[j+1]]){
				temp=indices[i];
				indices[i]=indices[i+1];
				indices[i+1]=indices[i];

			}
		}	
	}
}

void insertion(int n,int indices[MAX],int indices[MAX]){
	int i,j,min;
	fo(i=1;i<n;i++){
		j=i;
		temp=arreglo[i];
		tempIn=indices[i];
		while(j>0 && temp<arreglo[indices[j-1]]){
		indices[j]=indices[j-1]	
		j--;
		}
		indices[j]=tempIn;
	}
}



void selection(int n,int arreglo[MAX],int indices[MAX]){
	int i,j,min,temp;
	for(i=0;i<n-1;i++){
		min=i;
		for(j=0;j<n;j++){
			if(arreglo[indices[j]]<arreglo[indices[min]]) min=j;
		}
		if(min!=i){
			temp=indices[i];
			indices[i]=indices[min];
			indices[min]=temp;
		}
	}
}
int obtenerDatos(FILE *archivo, char nombreProd[MAX][30], int codigo[MAX], int cant[MAX], float precio[MAX]) {
    int i = 0, j, valido;

    while (fscanf(archivo, "%s %d %d %f", nombreProd[i], &codigo[i], &cant[i], &precio[i]) == 4 && i < MAX) {
        if (codigo[i] > 9999 || codigo[i] < 1) continue;

        valido = 1;

        for (j = 0; j < i; j++) {
            int k = 0;
            int iguales = 1;

            while (nombreProd[j][k] != '\0' && nombreProd[i][k] != '\0') {
                if (nombreProd[j][k] != nombreProd[i][k]) {
                    iguales = 0;
                    break;
                }
                k++;
            }

            // Verifica que ambas cadenas hayan terminado al mismo tiempo
            if (nombreProd[j][k] != '\0' || nombreProd[i][k] != '\0') {
                iguales = 0;
            }

            if (iguales) {
                valido = 0;
                break;
            }
        }

        if (valido) {
            i++;
        }
    }

    return i;
}


int leerArchivoLineas(char nombreArchivo[100], char contenido[100][100]);
int leerArchivoLineas(char nombreArchivo[100], char contenido[100][100]) {
    FILE *archivo = fopen(nombreArchivo, "r");
    char linea[100];
    int contador = 0;

    if (archivo == NULL) {
        return 0;
    }

    while(fgets(linea, 100, archivo) != NULL && contador < 100) {
        linea[strcspn(linea, "\n")] = '\0';
        strcpy(contenido[contador], linea);
        contador++;
    }

    fclose(archivo);
    return contador;
}

void generarEspiral22(int N, int original[N][N], int espiral[N][N], int factor, int antihorario);
void generarEspiral22(int N, int original[N][N], int espiral[N][N], int factor, int antihorario) {//funcino para generar la matriz
    //definicion de variables
	int inicio = 0, fin = N-1;
    int i,j,m=0, k = 0;
    int total = N*N;
    int valores[total];
    
    // obtener los valores de la matriz en orde
	for(i=0;i<N;i++){
		for(j=0;j<N;j++){
			valores[m++]=original[i][j];
		}
	}

    while (k < total) {
        if (antihorario) {
            //sentido antihorario: izquierda-abjo,derecha,arriba
			//rellena la espiral con los valores obtenidos en el orden espiral
            for (i=inicio;i <= fin && k<total; i++)  espiral[i][inicio]=valores[k++];
            for (j=inicio+1;j <= fin && k<total; j++)   espiral[fin][j]=valores[k++];
            for (i=fin-1;i >= inicio && k<total; i--)   espiral[i][fin]=valores[k++];
            for (j=fin-1;j > inicio && k<total; j--)  espiral[inicio][j]=valores[k++];
        } else {
            // Sentido horario: arriba-derecha-abajo-izquierda
			//rellena la espiral con los valores obtenidos en el orden espiral
            for (j =inicio;j<= fin && k<total; j++)  espiral[inicio][j]=valores[k++];
            for (i =inicio+1;i<= fin && k<total; i++)  espiral[i][fin] =valores[k++];
            for (j =fin-1;j>= inicio && k<total; j--)  espiral[fin][j]=valores[k++];
            for (i =fin-1;i> inicio && k<total; i--)  espiral[i][inicio]=valores[k++];
        }
        inicio++;
        fin--;
    }
}

int menu(int min, int max);
int menu(int min, int max) {
    int opcion;
    do {
        printf("MENU DE OPCIONES\n");
        printf("1. \n");
        printf("2. \n");
        printf("3. \n");
        printf("4. \n");
        
        printf(". Salir\n");
        printf(, min, max);
        opcion=pedirNumero("Seleccione una opcion: ", int min, int max);
    } while(opcion < min || opcion > max);
    return opcion;
}


int pedirNumero(char mensaje[50], int min, int max);
int pedirNumero(char mensaje[50], int min, int max) {
    int num = min - 1;
    while(num < min || num > max) {
        printf("%s", mensaje);
        scanf("%d", &num);
        getchar(); //
    }
    return num;
}

void leerString(char mensaje[50], char variable[MAX_LONGITUD], int max, int tipoValidacion) {
    int valido = 0;
	int intentos=0;
    do {
		if (intentos >= MAX_INTENTOS) {
            printf("Demasiados intentos fallidos. Volviendo al menu...\n");
            strcpy(variable, ""); // Devuelve string vacío
            return;
        }
        printf("%s", mensaje);
        fflush(stdin);
        fgets(variable, max, stdin);
        variable[strcspn(variable, "\n")] = '\0';

        valido = validarDato(variable, tipoValidacion);
        if (!valido) {//mensaje de error
            switch(tipoValidacion) {
                case 1: printf("***Cedula invalida - Ingrese nuevamente\n"); 
                    intentos++; //si falla muchos regresa al menu
                break;//
                case 2: printf("***Nombre/Apellido invalido - Ingrese nuevamente\n"); break;
                case 3: printf("***Ciudad invalida - Ingrese nuevamente\n"); break;
                case 4: printf("***Telefono incorrecto - Ingrese nuevamente\n"); break;
                case 5: printf("***Direccion incorrecta - Ingrese nuevamente\n"); break;
                case 6: printf("***Fecha incorrecta - Ingrese nuevamente\n"); break;
            }
        }
		
    } while (!valido);
}


void pedirString(char mensaje[50], char destino[100]);
void pedirString(char mensaje[50], char destino[100]) {
    int valido = 0;
    while(valido == 0) {
        printf("%s", mensaje);
        fgets(destino, 100, stdin);
        destino[strcspn(destino, "\n")] = '\0';
        if(strlen(destino) > 0) {
            valido = 1;
        }
    }
}

int leerArchivoCSV(char nombreArchivo[], char campo1[][50], char campo2[][50], char campo3[][50], char campo4[][50]);
int leerArchivoCSV(char nombreArchivo[], char campo1[][50], char campo2[][50], char campo3[][50], char campo4[][50]) {
    FILE* archivo = fopen(nombreArchivo, "r");
    if (!archivo) return -1;

    int i = 0;
    while (fscanf(archivo, "%[^,],%[^,],%[^,],%s", campo1[i], campo2[i], campo3[i], campo4[i]) == 4 && i < 100) {
        i++;
    }

    fclose(archivo);
    return i;
}




int separarPorComas(char texto[], char partes[][100], int maxPartes);
int separarPorComas(char texto[], char partes[][100], int maxPartes) {
    int parte = 0;
    int caracter = 0;

    for (int i = 0; texto[i] != '\0'; i++) {
        if (texto[i] == ',' && parte < maxPartes - 1) {
            partes[parte][caracter] = '\0';
            parte++;
            caracter = 0;
        } else {
            partes[parte][caracter++] = texto[i];
        }
    }
    partes[parte][caracter] = '\0';
    return parte + 1;
}



void bubbleSortStrings(char texto[100][100], int n);
void bubbleSortStrings(char texto[100][100], int n) {
    int i, j;
    char temp[100];
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(strcmp(texto[j], texto[j + 1]) > 0) {
                strcpy(temp, texto[j]);
                strcpy(texto[j], texto[j + 1]);
                strcpy(texto[j + 1], temp);
            }
        }
    }
}

void bubbleSortNumeros(int arreglo[100], int n);
void bubbleSortNumeros(int arreglo[100], int n) {
    int i, j, temp;
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(arreglo[j] > arreglo[j + 1]) {
                temp = arreglo[j];
                arreglo[j] = arreglo[j + 1];
                arreglo[j + 1] = temp;
            }
        }
    }
}

void insertionSortStrings(char texto[100][100], int n);
void insertionSortStrings(char texto[100][100], int n) {
    int i, j;
    char temp[100];
    for(i = 1; i < n; i++) {
        strcpy(temp, texto[i]);
        j = i - 1;
        while(j >= 0 && strcmp(texto[j], temp) > 0) {
            strcpy(texto[j + 1], texto[j]);
            j--;
        }
        strcpy(texto[j + 1], temp);
    }
}

void selectionSortStrings(char texto[100][100], int n);
void selectionSortStrings(char texto[100][100], int n) {
    int i, j, min;
    char temp[100];
    for(i = 0; i < n - 1; i++) {
        min = i;
        for(j = i + 1; j < n; j++) {
            if(strcmp(texto[j], texto[min]) < 0) {
                min = j;
            }
        }
        if(minIndex != i) {
            strcpy(temp, texto[i]);
            strcpy(texto[i], texto[min]);
            strcpy(texto[min], temp);
        }
    }
}


void insertionSortNumeros(int arreglo[100], int n);
void insertionSortNumeros(int arreglo[100], int n) {
    int i, j, temp;
    for(i = 1; i < n; i++) {
        temp = arreglo[i];
        j = i - 1;
        while(j >= 0 && arreglo[j] > temp) {
            arreglo[j + 1] = arreglo[j];
            j--;
        }
        arreglo[j + 1] = temp;
    }
}

void selectionSortNumeros(int arreglo[100], int n);
void selectionSortNumeros(int arreglo[100], int n) {
    int i, j, min, temp;
    for(i = 0; i < n - 1; i++) {
        min = i;
        for(j = i + 1; j < n; j++) {
            if(arreglo[j] < arreglo[min]) {
                min = j;
            }
        }
        if(min != i) {
            temp = arreglo[i];
            arreglo[i] = arreglo[min];
            arreglo[minIndex] = temp;
        }
    }
}






void imprimirMatriz(int matriz[MAX][MAX], int filas, int columnas);
void imprimirMatriz(int matriz[MAX][MAX], int filas, int columnas) {
    int i, j;
    for(i = 0; i < filas; i++) {
        for(j = 0; j < columnas; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

void llenarMatriz(int matriz[MAX][MAX], int filas, int columnas);
void llenarMatriz(int matriz[MAX][MAX], int filas, int columnas) {
    int i, j;
    for(i = 0; i < filas; i++) {
        for(j = 0; j < columnas; j++) {
            printf("matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void matrizAleatoria(int matriz[MAX][MAX], int filas, int columnas, int min, int max);
void matrizAleatoria(int matriz[MAX][MAX], int filas, int columnas, int min, int max) {
    int i, j;
    srand(time(NULL));
    for(i = 0; i < filas; i++) {
        for(j = 0; j < columnas; j++) {
            matriz[i][j] = min + rand() % (max - min + 1);
        }
    }
}


#include <stdio.h>
#include <time.h>

// programa que permite obtener la fecha y hora del sistema

int main() {
    
    time_t t = time(NULL);
    struct tm *fecha = localtime(&t);

    printf("Fecha actual: %02d/%02d/%04d\n", 
           fecha->tm_mday, fecha->tm_mon + 1, fecha->tm_year + 1900);
    printf("Hora actual: %02d:%02d:%02d\n", 
           fecha->tm_hour, fecha->tm_min, fecha->tm_sec);

    return 0;
}

#include <stdio.h>
#include <conio.h>

int main() {
    int tecla;
    printf("Presiona PgUp, PgDn, Home, End (ESC para salir)...\n");
    while (1) {
        tecla = getch();
        if (tecla == 27) // ESC para salir
            break;
        if (tecla == 0 || tecla == 224) {
            tecla = getch(); // Leer el c?digo extendido
            switch (tecla) {
                case 71:
                    printf("Tecla HOME presionada\n");
                    break;
                case 73:
                    printf("Tecla PGUP presionada\n");
                    break;
                case 79:
                    printf("Tecla END presionada\n");
                    break;
                case 81:
                    printf("Tecla PGDN presionada\n");
                    break;
                default:
                    printf("Otra tecla especial: %d\n", tecla);
            }
        } else {
            printf("Tecla normal: %d\n", tecla);
        }
    }
    return 0;
}

int validarDato(char variable[MAX_LONGITUD], int tipo) {
    int i;
    switch(tipo) {
        case 1: // Validar cedula
            if (strlen(variable) != 10) return 0;//10 digitos
            for (i = 0; i < 10; i++) {
                if (!isdigit(variable[i])) return 0;//numeros
            }
            int provincia = (variable[0] - '0') * 10 + (variable[1] - '0');
            if (provincia < 0 || provincia > 24) return 0; //2 digitos en el rango de las 24 provincias 
            int tercerDigito = variable[2] - '0';
            if (tercerDigito < 0 || tercerDigito > 5) return 0;
            int coeficientes[] = {2, 1, 2, 1, 2, 1, 2, 1, 2};

            int suma = 0;
            for (i = 0; i < 9; i++) {
                int valor = (variable[i] - '0') * coeficientes[i];
                if (valor > 9) valor -= 9; //si es mayor que 9 restar 9
                suma += valor;
            }
            int digitoVerificador = variable[9] - '0';

            int resultado = suma % 10 == 0 ? 0 : 10 - (suma % 10);
            return resultado == digitoVerificador;
            
        case 2: // Validar nombre/apellido
            if(strlen(variable) < 2) return 0;
            for (i = 0; variable[i] != '\0'; i++) {
                if (isdigit(variable[i])) return 0;
            }
            int contEspacios = 0;
            for (i = 0; variable[i] != '\0'; i++) {
                if (variable[i] == ' ') contEspacios++;
            }
            return (contEspacios == 0 || contEspacios == 1);
            
        case 3: {//validar ciudad
            char capitales[24][30] = {
                "CUENCA", "GUARANDA", "AZOGUES", "TULCAN", "RIOBAMBA",
                "LATACUNGA", "MACHALA", "ESMERALDAS", "PUERTO BAQUERIZO MORENO",
                "GUAYAQUIL", "IBARRA", "LOJA", "BABAHOYO", "PORTOVIEJO",
                "MACAS", "TENA", "PUERTO FRANCISCO DE ORELLANA", "PUYO",
                "QUITO", "SANTA ELENA", "SANTO DOMINGO", "NUEVA LOJA",
                "AMBATO", "ZAMORA"
            };
       
            for (i = 0; i < 24; i++) {
                if (strcasecmp(capitales[i], variable) == 0) return 1;
            }
            return 0;
           } 
        case 4: //validar telefono
            if (strlen(variable) != 10) return 0;
            for (i = 0; i < 10; i++) {
                if (!isdigit(variable[i])) return 0;
            }
            return (variable[0] == '0' && variable[1] == '9');
         
        case 6: { // Validar fecha
            // Obtener fecha actual
            time_t t = time(NULL);
            struct tm *tm = localtime(&t);
             int anioActual = tm->tm_year + 1900;
            int mesActual = tm->tm_mon + 1;
            int diaActual = tm->tm_mday;

            if (strlen(variable) != 10) return 0; //validar formato
            if ((variable[2] != '/' || variable[5] != '/') &&  (variable[2] != '-' || variable[5] != '-')) return 0;
            for (i = 0; i < 10; i++) {
                if (i == 2 || i == 5) continue;
                if (!isdigit(variable[i])) return 0;//deben ser digitos
            }
    
            int mes = (variable[0] -'0') * 10 + (variable[1] -'0');
            int dia = (variable[3] -'0') * 10 + (variable[4] -'0');
            int anio = (variable[6] -'0') * 1000 + (variable[7] -'0') *100 + (variable[8] - '0') * 10 + (variable[9] -'0');
            if (mes < 1 || mes > 12) return 0;//validar mes
            if (anio < 1910) return 0; // maximo 115 anios

    // fecha nacimiento no puede ser mayor a la fecha actual
            if (anio>anioActual) return 0;
            if (anio==anioActual && mes>mesActual) return 0;
            if (anio==anioActual && mes==mesActual && dia>diaActual) return 0;
    // dias segun mes
            int diasPorMes[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
            if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
               diasPorMes[2] = 29;
            }
            return (dia >= 1 && dia <= diasPorMes[mes]);
        }
        default:
            return 0;
    }
}



void separarMatriz(int matriz[MAX_COLS][MAX_COLS],int nCols) {//funcion para separar la matriz
	int i,j;
	int matrizSup[MAX_COLS][MAX_COLS];
	int matrizInf[MAX_COLS][MAX_COLS];
	for(i=0; i<nCols; i++) {
		for(j=0; j<nCols; j++) {
			if(i<j) {//matriz superior se llena-inferior se quita
				matrizInf[i][j]=-1;
				matrizSup[i][j]=matriz[i][j];
			} else if(i>j) {//matriz inferior se llena-superior se quita
				matrizSup[i][j]=-1;
				matrizInf[i][j]=matriz[i][j];
			} else {//diagonal
				matrizSup[i][j]=-1;
				matrizInf[i][j]=-1;
			}

		}
	}

	mostrarMatriz("Matriz superior\n",matrizSup,nCols); //mostrar superior
	mostrarMatriz("Matriz inferior\n",matrizInf,nCols);
}

