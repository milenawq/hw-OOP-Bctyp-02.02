//
// Created by Milena on 05.02.2026.
//
#include "Drib.h"
#include <iostream>
using namespace std;


Drib::Drib() {
    cout << "Default constructor" << endl;
    chiselnik = 0;
    znamenik = 1;
}

Drib::Drib(int ch, int zn) {
    cout << "Param constructor" << endl;
    if (zn == 0) {
        cout << "На нуль ділити не можна!" << endl;
        return;
    }
    chiselnik = ch;
    znamenik = zn;
}

void Drib::Output() const {
    cout << chiselnik << "/" << znamenik << endl;
}

void Drib::Input() {
    cout << "Введіть чисельник: ";
    cin >> chiselnik;

    cout << "Введіть знаменник: ";
    cin >> znamenik;
    if (znamenik == 0) {
        cout << "На нуль ділити не можна!" << endl;
        return;
    }
}

void Drib::SetChiselnik(int ch) {
    chiselnik = ch;
}

int Drib::GetChiselnik() const {
    return chiselnik;
}

void Drib::SetZnamenik(int zn) {
    if (zn == 0) {
        cout << "На нуль ділити не можна!" << endl;
        return;
    }
    znamenik = zn;
}

int Drib::GetZnamenik() const {
    return znamenik;
}

Drib Drib::DribPlusDrib(const Drib& drib) {
    int newCh = chiselnik * drib.znamenik + drib.chiselnik * znamenik;
    int newZn = znamenik * drib.znamenik;
    return Drib(newCh, newZn);
}

Drib Drib::DribMinusDrib(const Drib& drib) {
    int newCh = chiselnik * drib.znamenik - drib.chiselnik * znamenik;
    int newZn = znamenik * drib.znamenik;
    return Drib(newCh, newZn);
}

Drib Drib::DribMnozhenyaDrib(const Drib& drib) {
    int newCh = chiselnik * drib.chiselnik;
    int newZn = znamenik * drib.znamenik;
    return Drib(newCh, newZn);
}

Drib Drib::DribDilenyaDrib(const Drib &drib) {
    if (drib.chiselnik == 0) {
        cout << "Помилка: ділення на нуль!" << endl;
        return Drib(0,1);
    }

    int newCh = chiselnik * drib.znamenik;
    int newZn = znamenik * drib.chiselnik;

    return Drib(newCh, newZn);
}

Drib Drib::DribPlusNumber(int number) {
    int newCh = chiselnik + number * znamenik;
    int newZn = znamenik;
    return Drib(newCh, newZn);
}

Drib Drib::DribMinusNumber(int number) {
    int newCh = chiselnik - number * znamenik;
    int newZn = znamenik;
    return Drib(newCh, newZn);
}

Drib Drib::DribMnozhenyaNumber(int number) {
    int newCh = chiselnik * number;
    int newZn = znamenik;
    return Drib(newCh, newZn);
}

Drib Drib::DribDilenyaNumber(int number) {
    if (number == 0) {
        cout << "Не можна ділити на нуль!" << endl;
        return Drib(0,1);
    }

    int newCh = chiselnik;
    int newZn = znamenik * number;
    return Drib(newCh, newZn);
}




