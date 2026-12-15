
# Proiect 2 - Analiza rezultatelor unui chestionar in C++

## Descriere

Acest proiect reprezinta o aplicatie de consola dezvoltata in limbajul C++, care permite colectarea si analiza statistica a raspunsurilor la un chestionar simplu.

Tema aleasa este concentrarea in timpul studiului, realizand astfel o legatura intre informatica si psihologie.

Participantii raspund la intrebarea:

**"Cat de usor reusesti sa te concentrezi atunci cand studiezi?"**

Raspunsurile sunt evaluate pe o scala de la 1 la 5:

- 1 - Foarte greu
- 2 - Greu
- 3 - Moderat
- 4 - Usor
- 5 - Foarte usor

## Functionalitati

Programul permite:

- Introducerea raspunsurilor participantilor.
- Validarea valorilor introduse (scoruri intre 1 si 5).
- Memorarea a maximum 100 de raspunsuri.
- Calcularea mediei aritmetice a scorurilor.
- Identificarea scorului minim si maxim.
- Calcularea frecventei fiecarui scor.
- Afisarea tuturor raspunsurilor inregistrate.
- Navigarea printr-un meniu interactiv.

## Tehnologii utilizate

- **Limbaj de programare:** C++
- **Biblioteci:** iostream, vector, iomanip, limits
- **Concepte:** vectori, functii, structuri repetitive, instructiuni conditionale, validarea datelor si statistica descriptiva.

## Structura proiectului

- `main.cpp` - codul sursa al aplicatiei.
- `README.md` - documentatia proiectului.

## Compilare si rulare

Programul poate fi compilat pe macOS folosind compilatorul Clang++.

### 1. Deschiderea terminalului

Se deschide Terminal si se navigheaza in directorul care contine fisierul main.cpp.

### 2. Compilarea programului

```bash
clang++ -std=c++11 main.cpp -o analiza-chestionar
```

### 3. Rularea programului

```bash
./analiza-chestionar
```

## Exemplu de utilizare

La pornire, programul afiseaza meniul:

```text
========== MENIU ==========
1. Adauga un raspuns
2. Afiseaza statistici
3. Afiseaza toate raspunsurile
0. Iesire
Alege o optiune:
```

### Introducerea raspunsurilor

Presupunem ca trei participanti introduc urmatoarele scoruri:

- Participant 1: 4
- Participant 2: 3
- Participant 3: 5

### Rezultatele statistice

Selectand optiunea 2, programul va afisa:

```text
=== REZULTATE CHESTIONAR ===
Numar participanti: 3
Media raspunsurilor: 4.00
Scor minim: 3
Scor maxim: 5

Distributia raspunsurilor:
Scor 1: 0 participanti
Scor 2: 0 participanti
Scor 3: 1 participanti
Scor 4: 1 participanti
Scor 5: 1 participanti
```

## Interpretarea rezultatelor

Pentru cele trei raspunsuri din exemplu, media aritmetica este 4.00.

Acest rezultat indica faptul ca, in exemplul analizat, participantii au ales in medie un scor corespunzator unui nivel relativ ridicat al usurintei de concentrare.

Rezultatele reprezinta doar o analiza descriptiva a raspunsurilor introduse si nu constituie o evaluare psihologica validata.

## Limitari

- Programul accepta maximum 100 de raspunsuri.
- Raspunsurile sunt pastrate doar pe durata executiei.
- Nu exista salvare permanenta in fisiere sau baze de date.
- Chestionarul este un exemplu educational, nu un instrument psihologic standardizat.

## Autor

**Raluca-Maria Petrisor**

Studenta in anul II la Informatica si in anul II la Psihologie.

Proiect academic care imbina programarea in C++ cu analiza descriptiva a datelor dintr-un chestionar.
