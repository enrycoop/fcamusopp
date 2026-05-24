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
    double altezza_m{ 1.7 };

    double IMC{ 0.0 };

    std::string nominativo;

    std::print("Inserire il nome del soggetto: ");
    std::getline(std::cin >> std::ws, nominativo);

    
    std::print("Inserire il peso del soggetto (kg): ");
    std::cin >> peso_kg;
    if (std::cin.fail()) {
        std::println("Anomalia rilevata. Peso non valido.");
        exit(1);
    }

    std::string spazzatura = "";
    std::getline(std::cin, spazzatura);
    if (!spazzatura.empty())
    {
        std::println("Dati in lettura in eccesso: {} ignorati.", spazzatura);
    }

    std::print("Inserire l'altezza del soggetto (metri): ");
    std::cin >> altezza_m;
    if (std::cin.fail()) {
        std::println("Anomalia rilevata. Altezza non valida.");
        exit(1);
    }

    spazzatura.clear();
    std::getline(std::cin, spazzatura);
    if (!spazzatura.empty())
    {
        std::println("Dati in lettura in eccesso: {} ignorati.", spazzatura);
    }

    // 2. dove memorizzare i dati per usarli con le istruzioni
    // PROCESSING o ELABORAZIONE

    IMC = peso_kg / (altezza_m * altezza_m);

    // 3. come farci comunicare i risultati
    // OUTPUT o USCITE

    std::println("Soggetto: {}", nominativo);
    std::println("IMC calcolato: {}", IMC);


    return 0;
}