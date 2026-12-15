
# Proiect 1 - Gestiunea studentilor in C

## Descriere

Acest proiect reprezinta o aplicatie de consola dezvoltata in limbajul C, care permite gestionarea unei liste de studenti.

Programul ofera posibilitatea de a introduce studenti, de a memora numele si media acestora si de a afisa lista studentilor inregistrati.

## Functionalitati

- Adaugarea unui student prin introducerea numelui si a mediei.
- Verificarea ca media introdusa este intre 0 si 10.
- Afisarea studentilor si a mediilor acestora.
- Limitarea numarului de studenti la maximum 50.
- Afisarea unui meniu interactiv.
- Inchiderea programului prin selectarea optiunii 0.

## Tehnologii utilizate

- Limbaj de programare: C
- Biblioteci standard: stdio.h
- Concepte: structuri de date, tablouri, instructiuni conditionale, bucle si operatii de intrare/iesire.

## Structura proiectului

- `main.c` - codul sursa al aplicatiei.
- `README.md` - documentatia proiectului.

## Compilare si rulare

Programul poate fi compilat pe macOS folosind compilatorul Clang.

### 1. Deschiderea terminalului

Se deschide Terminal si se navigheaza in directorul care contine fisierul main.c.

### 2. Compilarea programului

```bash
clang main.c -o gestiune-studenti
```

### 3. Rularea programului

```bash
./gestiune-studenti
```

## Exemplu de utilizare

La pornire, programul afiseaza meniul:

```text
=== GESTIUNE STUDENTI ===
1. Adauga student
2. Afiseaza studenti
0. Iesire
Alege o optiune:
```

Utilizatorul poate selecta optiunea 1 pentru a adauga un student.

Exemplu:

```text
Nume student: Maria Popescu
Medie (0-10): 9.50
Student adaugat cu succes!
```

Prin selectarea optiunii 2, programul afiseaza studentii inregistrati:

```text
1. Maria Popescu - Media: 9.50
```

## Limitari

- Programul permite memorarea a maximum 50 de studenti.
- Datele sunt pastrate doar pe durata executiei.
- Nu exista salvare permanenta in fisiere sau intr-o baza de date.

## Autor

**Raluca-Maria Petrisor**

Studenta in anul II la Informatică.

Proiect academic realizat pentru exersarea conceptelor de programare in limbajul C.
