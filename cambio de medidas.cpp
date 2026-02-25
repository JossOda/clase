#include <iostream>
#include <string>

using namespace std;

int main(){
    int categoria, opcion;
    double valor, resultado;

    do{
        cout << "\n========== CONVERSOR MULTIPLE ==========" << endl;
        cout << "1. Temperatura (C, F, K)" << endl;
        cout << "2. Distancia/Medida (m, ft, in, km, yd, mi)" << endl;
        cout << "3. Peso/Gramaje (gr, kg, ton, oz, lb)" << endl;
        cout << "4. Tiempo (seg, min, h)" << endl;
        cout << "Seleccione una categoria: ";
        cin >> categoria;

        switch(categoria){
            case 1:
                cout << "Seleccione la conversion: " << endl;
                cout << "1. C a F" << endl;
                cout << "2. C a K" << endl;
                cout << "3. F a C" << endl;
                cout << "4. F a K" << endl;
                cout << "5. K a C" << endl;
                cout << "6. K a F" << endl;
                cin >> opcion;

                cout << "Ingrese el valor: ";
                cin >> valor;

                switch(opcion){
                    case 1:
                        resultado = (valor * 9/5) + 32;
                        cout << valor << " C = " << resultado << " F" << endl;
                        break;
                    case 2:
                        resultado = valor + 273.15;
                        cout << valor << " C = " << resultado << " K" << endl;
                        break;
                    case 3:
                        resultado = (valor - 32) * 5/9;
                        cout << valor << " F = " << resultado << " C" << endl;
                        break;
                    case 4:
                        resultado = (valor - 32) * 5/9 + 273.15;
                        cout << valor << " F = " << resultado << " K" << endl;
                        break;
                    case 5:
                        resultado = valor - 273.15;
                        cout << valor << " K = " << resultado << " C" << endl;
                        break;
                    case 6:
                        resultado = (valor - 273.15) * 9/5 + 32;
                        cout << valor << " K = " << resultado << " F" << endl;
                        break;
                    default:
                        cout << "Opcion no valida." << endl;
                }
                break;

            case 2: // Distancia con lista completa (siguiendo el formato del Case 1)
                cout << "Seleccione la conversion: " << endl;
                // --- Bloque Centímetros ---
                cout << "1. cm a m    2. cm a km   3. cm a in   4. cm a ft   5. cm a yd   6. cm a mi" << endl;
                // --- Bloque Metros ---
                cout << "7. m a cm    8. m a km    9. m a in    10. m a ft   11. m a yd   12. m a mi" << endl;
                // --- Bloque Kilómetros ---
                cout << "13. km a cm  14. km a m   15. km a in  16. km a ft  17. km a yd  18. km a mi" << endl;
                // --- Bloque Pulgadas ---
                cout << "19. in a cm  20. in a m   21. in a km  22. in a ft  23. in a yd  24. in a mi" << endl;
                // --- Bloque Pies ---
                cout << "25. ft a cm  26. ft a m   27. ft a km  28. ft a in  29. ft a yd  30. ft a mi" << endl;
                // --- Bloque Yardas ---
                cout << "31. yd a cm  32. yd a m   33. yd a km  34. yd a in  35. yd a ft  36. yd a mi" << endl;
                // --- Bloque Millas ---
                cout << "37. mi a cm  38. mi a m   39. mi a km  40. mi a in  41. mi a ft  42. mi a yd" << endl;
                
                cin >> opcion;

                cout << "Ingrese el valor: ";
                cin >> valor;

                switch (opcion) {
                    // Centímetros
                    case 1: resultado = valor / 100; cout << valor << " cm = " << resultado << " m" << endl; break;
                    case 2: resultado = valor / 100000; cout << valor << " cm = " << resultado << " km" << endl; break;
                    case 3: resultado = valor / 2.54; cout << valor << " cm = " << resultado << " in" << endl; break;
                    case 4: resultado = valor / 30.48; cout << valor << " cm = " << resultado << " ft" << endl; break;
                    case 5: resultado = valor / 91.44; cout << valor << " cm = " << resultado << " yd" << endl; break;
                    case 6: resultado = valor / 160934; cout << valor << " cm = " << resultado << " mi" << endl; break;
                    
                    // Metros
                    case 7: resultado = valor * 100; cout << valor << " m = " << resultado << " cm" << endl; break;
                    case 8: resultado = valor / 1000; cout << valor << " m = " << resultado << " km" << endl; break;
                    case 9: resultado = valor * 39.37; cout << valor << " m = " << resultado << " in" << endl; break;
                    case 10: resultado = valor * 3.281; cout << valor << " m = " << resultado << " ft" << endl; break;
                    case 11: resultado = valor * 1.094; cout << valor << " m = " << resultado << " yd" << endl; break;
                    case 12: resultado = valor / 1609; cout << valor << " m = " << resultado << " mi" << endl; break;

                    // Kilómetros
                    case 13: resultado = valor * 100000; cout << valor << " km = " << resultado << " cm" << endl; break;
                    case 14: resultado = valor * 1000; cout << valor << " km = " << resultado << " m" << endl; break;
                    case 15: resultado = valor * 39370; cout << valor << " km = " << resultado << " in" << endl; break;
                    case 16: resultado = valor * 3281; cout << valor << " km = " << resultado << " ft" << endl; break;
                    case 17: resultado = valor * 1094; cout << valor << " km = " << resultado << " yd" << endl; break;
                    case 18: resultado = valor / 1.609; cout << valor << " km = " << resultado << " mi" << endl; break;

                    // Pulgadas
                    case 19: resultado = valor * 2.54; cout << valor << " in = " << resultado << " cm" << endl; break;
                    case 20: resultado = valor / 39.37; cout << valor << " in = " << resultado << " m" << endl; break;
                    case 21: resultado = valor / 39370; cout << valor << " in = " << resultado << " km" << endl; break;
                    case 22: resultado = valor / 12; cout << valor << " in = " << resultado << " ft" << endl; break;
                    case 23: resultado = valor / 36; cout << valor << " in = " << resultado << " yd" << endl; break;
                    case 24: resultado = valor / 63360; cout << valor << " in = " << resultado << " mi" << endl; break;

                    // Pies
                    case 25: resultado = valor * 30.48; cout << valor << " ft = " << resultado << " cm" << endl; break;
                    case 26: resultado = valor / 3.281; cout << valor << " ft = " << resultado << " m" << endl; break;
                    case 27: resultado = valor / 3281; cout << valor << " ft = " << resultado << " km" << endl; break;
                    case 28: resultado = valor * 12; cout << valor << " ft = " << resultado << " in" << endl; break;
                    case 29: resultado = valor / 3; cout << valor << " ft = " << resultado << " yd" << endl; break;
                    case 30: resultado = valor / 5280; cout << valor << " ft = " << resultado << " mi" << endl; break;

                    // Yardas
                    case 31: resultado = valor * 91.44; cout << valor << " yd = " << resultado << " cm" << endl; break;
                    case 32: resultado = valor / 1.094; cout << valor << " yd = " << resultado << " m" << endl; break;
                    case 33: resultado = valor / 1094; cout << valor << " yd = " << resultado << " km" << endl; break;
                    case 34: resultado = valor * 36; cout << valor << " yd = " << resultado << " in" << endl; break;
                    case 35: resultado = valor * 3; cout << valor << " yd = " << resultado << " ft" << endl; break;
                    case 36: resultado = valor / 1760; cout << valor << " yd = " << resultado << " mi" << endl; break;

                    // Millas
                    case 37: resultado = valor * 160934; cout << valor << " mi = " << resultado << " cm" << endl; break;
                    case 38: resultado = valor * 1609; cout << valor << " mi = " << resultado << " m" << endl; break;
                    case 39: resultado = valor * 1.609; cout << valor << " mi = " << resultado << " km" << endl; break;
                    case 40: resultado = valor * 63360; cout << valor << " mi = " << resultado << " in" << endl; break;
                    case 41: resultado = valor * 5280; cout << valor << " mi = " << resultado << " ft" << endl; break;
                    case 42: resultado = valor * 1760; cout << valor << " mi = " << resultado << " yd" << endl; break;

                    default:
                        cout << "Opcion no valida." << endl;
                }
                break;

            case 3: // Peso/Gramaje siguiendo el ejemplo del Case 1
                cout << "Seleccione la conversion: " << endl;
                // --- Bloque Gramos ---
                cout << "1. gr a kg    2. gr a ton   3. gr a oz    4. gr a lb" << endl;
                // --- Bloque Kilogramos ---
                cout << "5. kg a gr    6. kg a ton   7. kg a oz    8. kg a lb" << endl;
                // --- Bloque Toneladas ---
                cout << "9. ton a gr   10. ton a kg  11. ton a oz  12. ton a lb" << endl;
                // --- Bloque Onzas ---
                cout << "13. oz a gr   14. oz a kg   15. oz a ton  16. oz a lb" << endl;
                // --- Bloque Libras ---
                cout << "17. lb a gr   18. lb a kg   19. lb a ton  20. lb a oz" << endl;
                
                cin >> opcion;

                cout << "Ingrese el valor: ";
                cin >> valor;

                switch (opcion) {
                    // Gramos
                    case 1: resultado = valor / 1000; cout << valor << " gr = " << resultado << " kg" << endl; break;
                    case 2: resultado = valor / 1000000; cout << valor << " gr = " << resultado << " ton" << endl; break;
                    case 3: resultado = valor / 28.35; cout << valor << " gr = " << resultado << " oz" << endl; break;
                    case 4: resultado = valor / 453.6; cout << valor << " gr = " << resultado << " lb" << endl; break;
                    
                    // Kilogramos
                    case 5: resultado = valor * 1000; cout << valor << " kg = " << resultado << " gr" << endl; break;
                    case 6: resultado = valor / 1000; cout << valor << " kg = " << resultado << " ton" << endl; break;
                    case 7: resultado = valor * 35.274; cout << valor << " kg = " << resultado << " oz" << endl; break;
                    case 8: resultado = valor * 2.20462; cout << valor << " kg = " << resultado << " lb" << endl; break;

                    // Toneladas
                    case 9: resultado = valor * 1000000; cout << valor << " ton = " << resultado << " gr" << endl; break;
                    case 10: resultado = valor * 1000; cout << valor << " ton = " << resultado << " kg" << endl; break;
                    case 11: resultado = valor * 35274; cout << valor << " ton = " << resultado << " oz" << endl; break;
                    case 12: resultado = valor * 2204.62; cout << valor << " ton = " << resultado << " lb" << endl; break;

                    // Onzas
                    case 13: resultado = valor * 28.3495; cout << valor << " oz = " << resultado << " gr" << endl; break;
                    case 14: resultado = valor / 35.274; cout << valor << " oz = " << resultado << " kg" << endl; break;
                    case 15: resultado = valor / 35274; cout << valor << " oz = " << resultado << " ton" << endl; break;
                    case 16: resultado = valor / 16; cout << valor << " oz = " << resultado << " lb" << endl; break;

                    // Libras
                    case 17: resultado = valor * 453.592; cout << valor << " lb = " << resultado << " gr" << endl; break;
                    case 18: resultado = valor / 2.20462; cout << valor << " lb = " << resultado << " kg" << endl; break;
                    case 19: resultado = valor / 2204.62; cout << valor << " lb = " << resultado << " ton" << endl; break;
                    case 20: resultado = valor * 16; cout << valor << " lb = " << resultado << " oz" << endl; break;

                    default:
                        cout << "Opcion no valida." << endl;
                }
                break;

           case 4: // Tiempo siguiendo el ejemplo del Case 1
                cout << "Seleccione la conversion: " << endl;
                // --- Bloque Segundos ---
                cout << "1. seg a min   2. seg a h     3. seg a dia" << endl;
                // --- Bloque Minutos ---
                cout << "4. min a seg   5. min a h     6. min a dia" << endl;
                // --- Bloque Horas ---
                cout << "7. h a seg     8. h a min     9. h a dia    10. h a sem" << endl;
                // --- Bloque Dias ---
                cout << "11. dia a seg  12. dia a min  13. dia a h    14. dia a sem" << endl;
                // --- Bloque Semanas ---
                cout << "15. sem a h    16. sem a dia" << endl;
                
                cin >> opcion;

                cout << "Ingrese el valor: ";
                cin >> valor;

                switch (opcion) {
                    // Segundos
                    case 1: resultado = valor / 60; cout << valor << " seg = " << resultado << " min" << endl; break;
                    case 2: resultado = valor / 3600; cout << valor << " seg = " << resultado << " h" << endl; break;
                    case 3: resultado = valor / 86400; cout << valor << " seg = " << resultado << " dias" << endl; break;
                    
                    // Minutos
                    case 4: resultado = valor * 60; cout << valor << " min = " << resultado << " seg" << endl; break;
                    case 5: resultado = valor / 60; cout << valor << " min = " << resultado << " h" << endl; break;
                    case 6: resultado = valor / 1440; cout << valor << " min = " << resultado << " dias" << endl; break;

                    // Horas
                    case 7: resultado = valor * 3600; cout << valor << " h = " << resultado << " seg" << endl; break;
                    case 8: resultado = valor * 60; cout << valor << " h = " << resultado << " min" << endl; break;
                    case 9: resultado = valor / 24; cout << valor << " h = " << resultado << " dias" << endl; break;
                    case 10: resultado = valor / 168; cout << valor << " h = " << resultado << " sem" << endl; break;

                    // Dias
                    case 11: resultado = valor * 86400; cout << valor << " dia = " << resultado << " seg" << endl; break;
                    case 12: resultado = valor * 1440; cout << valor << " dia = " << resultado << " min" << endl; break;
                    case 13: resultado = valor * 24; cout << valor << " dia = " << resultado << " h" << endl; break;
                    case 14: resultado = valor / 7; cout << valor << " dia = " << resultado << " sem" << endl; break;

                    // Semanas
                    case 15: resultado = valor * 168; cout << valor << " sem = " << resultado << " h" << endl; break;
                    case 16: resultado = valor * 7; cout << valor << " sem = " << resultado << " dias" << endl; break;

                    default:
                        cout << "Opcion no valida." << endl;
                }
                break;

            default:
                cout << "Categoria no valida." << endl;
        } // Cierre del switch(categoria)

        cout << "Desea realizar otra conversion? (1: Si, 0: No): ";
        cin >> opcion;

    } while(opcion == 1);

    return 0; // Cierre del main
}