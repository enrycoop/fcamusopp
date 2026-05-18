#include "main.h"
#pragma warning(disable: 4686)
//#pragma warning(disable: 4244)

/*
    Questo programma calcola l'Indice di Massa Corporea (IMC)
    si ottiene dividendo il peso corporeo (in Kg)
    per il quadrato dell'altezza (in metri)

    il valore in kg è un numero intero
    il valore in metri è un numero reale

    il risultato è un numero reale
*/

auto main() -> int
{
    std::string titolo{ "Programma di Calcolo dell'Indice di Massa Corporea" };

    print_title(titolo);

    // 1. fornire al main i dati di cui ha bisogno
    // INPUT

    int peso_kg{ 70 };
    double altezza_m{ 1.75 };

    double IMC{ 0.0 };

    // 2. dove memorizzare i dati per usarli con le istruzioni
    // PROCESSING o ELABORAZIONE

    IMC = peso_kg / (altezza_m * altezza_m);

    // 3. come farci comunicare i risultati
    // OUTPUT o USCITE

    std::println("IMC calcolato: {}", IMC);


    return 0;
}