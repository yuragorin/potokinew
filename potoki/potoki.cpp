// potoki.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <windows.h>
volatile int first;
volatile int second;
volatile char Track[50];
DWORD WINAPI First(LPVOID mas) {

    std::cout << "Поток запущен" << std::endl;
     first = 0;
     for (int i = 0; i < 50; i++) {
         Track[i] = '0';
     }
     int start = 0;
     int end = 2;
     int timestart = 1000;
     int timeend = 3000;


     while (first < 50) {
       
         
         int random = rand() % (end - start + 1) + start;
         int randtime = rand() % (timeend - timestart + 1) + timestart;
         Sleep(randtime);
         first += random;
       
         for (int i = 0; i < 50; i++) {

             std::cout << Track[i];
         }
         for (int i = 0; i < 50; i++) {
             Track[i] = '0';
         }
         Track[first] = '1';
         Sleep(2000);
         system("cls");
         

     }

    std::cout << "Поток завершен" << std::endl;
    return 0;

}
DWORD WINAPI Second(LPVOID mas) {

    std::cout << "Поток запущен" << std::endl;
    second = 0;
  /*  for (int i = 0; i < 50; i++) {
        Track[i] = '0';
    }*/
    int start = 0;
    int end = 2;
    int timestart = 1000;
    int timeend = 3000;


    while (second < 50) {


        int random = rand() % (end - start + 1) + start;
        int randtime = rand() % (timeend - timestart + 1) + timestart;
        Sleep(randtime);
        second += random;

     /*   for (int i = 0; i < 50; i++) {

            std::cout << Track[i];
        }*/
      /*  for (int i = 0; i < 50; i++) {
            Track[i] = '0';
        }*/
        Track[second] = '2';
        Sleep(2000);
        system("cls");


    }

    std::cout << "Поток завершен" << std::endl;
    return 0;

}
int main()
{
    setlocale(0, "rus");
    char Trop[50];
    for (int i = 0; i < 50; i++) {
        Trop[i] = '0';
    }
    HANDLE hThread;
    DWORD IDThread;
    HANDLE hThread2;
    DWORD IDThread2;
    hThread2 = CreateThread(NULL, 0, Second, Trop, 0, &IDThread2);
    
    
    hThread = CreateThread(NULL, 0, First, Trop, 0, &IDThread);
    WaitForSingleObject(hThread, INFINITE);
    WaitForSingleObject(hThread2, INFINITE);


 
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
