//
// Created by Milena on 05.02.2026.
//

#ifndef HW_OOP_BCTYP_02_02_DRIB_H
#define HW_OOP_BCTYP_02_02_DRIB_H

class Drib {
    int chiselnik;
    int znamenik;

    public:
    Drib();
    Drib(int ch, int zn);

    void SetChiselnik(int ch);
    int GetChiselnik() const;
    void SetZnamenik(int zn);
    int GetZnamenik() const;

    void Output() const;
    void Input();

    Drib DribPlusDrib(const Drib& drib);
    Drib DribMinusDrib(const Drib& drib);
    Drib DribMnozhenyaDrib(const Drib& drib);
    Drib DribDilenyaDrib(const Drib& drib);

    Drib DribPlusNumber(int number);
    Drib DribMinusNumber( int number);
    Drib DribMnozhenyaNumber( int number);
    Drib DribDilenyaNumber(int number);

};



#endif //HW_OOP_BCTYP_02_02_DRIB_H