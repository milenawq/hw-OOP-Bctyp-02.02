#include "Drib.h"
#include <iostream>
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    Drib drib1, drib2;
    drib1.Input();
    drib2.Input();

    Drib result;
    result = drib1.DribPlusDrib(drib2);
    result.Output();

    result = drib1.DribMinusDrib(drib2);
    result.Output();

    result = drib1.DribMnozhenyaDrib(drib2);
    result.Output();

    result = drib1.DribDilenyaDrib(drib2);
    result.Output();

    int number;
    cout << "Введіть число: ";
    cin >> number;

    result = drib1.DribPlusNumber(number);
    result.Output();

    result = drib1.DribMinusNumber(number);
    result.Output();

    result = drib1.DribMnozhenyaNumber(number);
    result.Output();

    result = drib1.DribDilenyaNumber(number);
    result.Output();



    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}