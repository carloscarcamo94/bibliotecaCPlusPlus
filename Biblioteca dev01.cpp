#include <iostream>
#include <conio.h>
#include <cstdlib>
#include <windows.h> // Para SetConsoleOutputCP
#include "headers\Menu.h"
#include "headers\Login.h"

using namespace std;

int main(int argc, char const *argv[])
{
    SetConsoleOutputCP(CP_UTF8);  // Configura la consola para UTF-8
    Login login = Login();
    Menu menu = Menu();
    
    do 
    {
        if (login.mostrarLogin())
        {
            menu.menuPrincipal();
        }
    } while (true);

    return 0;   
}