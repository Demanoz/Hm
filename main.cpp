#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

#include "ConsoleUtils.h"

int choose, DopChoose;

//Урок №3
double Time, kilometrs, speed;
double StartHours, StartMinutes, StartSeconds, EndHours, EndMinutes, EndSeconds, start, end, seconds, price;
double mils, rasxod, A100, A95, A92, Money100, Money95, Money92;

//Урок №4
int Glav, First, Second, Third, Fourth, Fifth, Sixth;
int Osnovnoe, One, Two, Three, Four;
double Max, Int;

int main()
{
    while (true) {
        std::cout << "\t\tВыбор дз\n";
        std::cout << "1. Дз до 24.09 (Урок №3)\n";
        std::cout << "2. Дз до 04.10 (Урок №4)\n";
        std::cout << "Введите номер: ";
        std::cin >> choose;

        if (choose == 1)
        {
            while (true) {
                Clear();
                std::cout << "\t\tВыбор задания\n";
                std::cout << "Задание 1 (скорость)\n";
                std::cout << "Задание 2 (скутер)\n";
                std::cout << "Задание 3 (бензин)\n";
                std::cout << "0 - Выход\n";
                std::cout << "Введите номер задания: ";
                std::cin >> DopChoose;
                if (DopChoose == 1)
                {
                    Clear();
                    std::cout << "Введите расстояние до аэропорта (км): ";
                    std::cin >> kilometrs;
                    std::cout << "Введите время за которое нужно доехать (часы): ";
                    std::cin >> Time;
                    speed = kilometrs / Time;
                    std::cout << "Вам нужно ехать со скоростью: " << speed << "км/час";
                    Pause(true);
                }
                else if (DopChoose == 2)
                {
                    Clear();
                    std::cout << "Введите время которое вы начали пользоваться скутером в часах (часы, минуты, секунды через пробел): ";
                    std::cin >> StartHours >> StartMinutes >> StartSeconds;
                    std::cout << "Введите время в которое вы закончили пользоваться скутером в часах (часы, минуты, секунды через пробел): ";
                    std::cin >> EndHours >> EndMinutes >> EndSeconds;
                    start = StartHours * 3600 + StartMinutes * 60 + StartSeconds;
                    end = EndHours * 3600 + EndMinutes * 60 + EndSeconds;
                    seconds = end - start;
                    price = seconds / 60.0 * 2;
                    std::cout << "Стоимость вашей поездки: " << price << "грн";
                    Pause(true);
                }
                else if (DopChoose == 3) {
                    Clear();
                    std::cout << "Введите расстояние, которое вам ехать на машине (в км): ";
                    std::cin >> mils;
                    std::cout << "Введите расход машины на 100км: ";
                    std::cin >> rasxod;
                    std::cout << "Введите стоимость 100 бензина (в рублях): ";
                    std::cin >> A100;
                    std::cout << "Введите стоимость 95 бензина (в рублях): ";
                    std::cin >> A95;
                    std::cout << "Введите стоимость 92 бензина (в рублях): ";
                    std::cin >> A92;
                    Money100 = mils / 100 * rasxod * A100;
                    Money95 = mils / 100 * rasxod * A95;
                    Money92 = mils / 100 * rasxod * A92;
                    Clear();
                    std::cout << "Стоимоть поездки на 100 бензине составит: " << Money100 << "руб\n";
                    std::cout << "Стоимоть поездки на 95 бензине составит: " << Money95 << "руб\n";
                    std::cout << "Стоимоть поездки на 92 бензине составит: " << Money92 << "руб\n";
                    Pause(true);
                }
                else if (DopChoose == 0) {
                    Clear();
                    break;
                }
                else
                {
                    std::cout << "Неправильный ввод\n";
                    Sleep(2000);
                    Clear();
                }
            }
        }

        if (choose == 2)
        {
            while (true)
            {
                Clear();
                std::cout << "\t\tВыбор задания\n";
                std::cout << "Задание 1 (счастливое число)\n";
                std::cout << "Задание 2 (поменять цифры)\n";
                std::cout << "Задание 3 (наибольшее число)\n";
                std::cout << "0 - Выход\n";
                std::cout << "Введите номер задания: ";
                std::cin >> DopChoose;
                if (DopChoose == 1)
                {
                    Clear();
                    std::cout << "Введите любое шестизначное число: ";
                    std::cin >> Glav;
                    if (Glav < 100000 || Glav > 999999) {
                        std::cout << "Число не шестизначное! Повторите попытку";
                    }
                    else
                    {
                        First = Glav / 100000;
                        Second = Glav / 10000 % 10;
                        Third = Glav / 1000 % 10;
                        Fourth = Glav / 100 % 10;
                        Fifth = Glav / 10 % 10;
                        Sixth = Glav % 10;
                        if (First + Second + Third == Fourth + Fifth + Sixth) {
                            std::cout << "Ваше число удачное! Поздравляю!";
                        }
                        else {
                            std::cout << "Немного не повезло, попробуйте в следующий раз";
                        }
                    }
                    Pause(true);
                }
                else if (DopChoose == 2)
                {
                    Clear();
                    std::cout << "Введите любое четырехзначное число: ";
                    std::cin >> Osnovnoe;
                    if (Osnovnoe < 1000 || Osnovnoe > 9999) {
                        std::cout << "Число не четырехзначное! Повторите попытку";
                    }
                    else {
                        One = Osnovnoe / 1000;
                        Two = Osnovnoe / 100 % 10;
                        Three = Osnovnoe / 10 % 10;
                        Four = Osnovnoe % 10;
                        std::cout << "Теперь ваше число выглядит так: " << Two << One << Four << Three;
                    }
                    Pause(true);
                }
                else if (DopChoose == 3) {
                    Clear();
                    std::cout << "Сейчас вы должны будете ввести 7 чисел, а программа выведет наибольшее из них\n";
                    Sleep(2000);
                    std::cout << "Введите число: ";
                    std::cin >> Max;
                    for (int i = 0; i < 6; i++) {
                        std::cout << "Введите число: ";
                        std::cin >> Int;
                        if (Int > Max) {
                            Max = Int;
                        }
                    }
                    std::cout << "Наибольшее число, которое вы вводили: " << Max;
                    Pause(true);
                }
                else if (DopChoose == 0) {
                    Clear();
                    break;
                }
                else
                {
                    std::cout << "Неправильный ввод\n";
                    Sleep(2000);
                    Clear();
                }
            }
        }
    }
    return 0;
}