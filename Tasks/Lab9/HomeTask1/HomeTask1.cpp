#include <iostream>
#include <cmath>
using namespace std;
// Переделано под мой правильный 18 вариант

float CalculateR(float x, float y) { // Вычисление R перенесено в функцию
    return 2 * sin((x + y) / 2) * cos((x - y) / 2);
}

float CalculateS(float x, float y) { // Вычисление S перенесено в функцию
    if (x <= 0) {
        throw invalid_argument("x должен быть > 0"); // исключение если x <= 0
    }
    return exp(2.0) * log(x);
}

float maxRS(float R, float S) { // Вычисление max перенесенно в функцию
    return R * (R > S) + S * (R <= S);
}

int main()
{
    setlocale(LC_ALL, "Russian");

    using namespace std;         

    float x, y;
    cout << "Введите два числа: ";
    cin >> x >> y;  

    float R = CalculateR(x,y); // Запись R осуществляется с помощью функции CalculateR
    float S = CalculateS(x,y); // Запись S осуществляется с помощью функции CalculateS
    float max = maxRS(R,S); // Запись max осуществляется с помощью функции maxRS

    cout << "R=: " << R << endl; 
    cout << "S=: " << S << endl; 
    cout << "Максимальное значение: " << max << endl; 

    cin.get(); cin.get();
    return 0;
}