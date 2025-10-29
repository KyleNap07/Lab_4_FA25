/***********************
Kyle Npaier
Computer Science FA25
10/28/2025
Lab 4 Tempature output
Create a bar graph that displays hourly tempatures from a file
************************/

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>

const int minTemp2 = -20;
const int maxTemp2 = 110;
const int minTemp = -30;
const int maxTemp = 120;
const int starSpc = 3;

void sideColumn(int tempature);
void topRow();
void topRow2();

int main()
{
    {
        std::cout << "                -----HOURLY TEMPATURE BAR CHART-----" << std::endl;
        std::cout << "                  Each star represents " << starSpc << " degrees." << std::endl;
    }

    topRow();
    topRow2();

    std::cout << "-----|--------------|---------------------------------------------" << std::endl;

    std::ifstream infile;
    infile.open("tempData.dat");
    if (!infile) 
    {
        std::cerr << "Error: Unable to open file" << std::endl;
        return 1;
    }

    int tempature;
    while (infile >> tempature)
    {
        if (tempature < minTemp || tempature > maxTemp)
        {
            std::cout << std::setw(4) << tempature << " | invalid tempature" << std::endl;
        }
        sideColumn(tempature);
    }
    infile.close();
    return 0;
}

void sideColumn(int tempature)
{
    int starCount = (tempature / starSpc);
    if (tempature >= -30 && tempature <= 120)
    {
        std::cout << std::setw(4) << tempature << " | ";
    }
    if (tempature >= 0 && tempature <= 120)
    {
        std::cout << "             |"; //26 spaces
        for (int i = 0; i < starCount; ++i)
        {
            std::cout << '*';
        }
    }
    if (tempature > -6 && tempature <= -3)
    {
        std::cout << "            *|";
    }
    if (tempature > -9 && tempature <= -6)
    {
        std::cout << "           **|";
    }
    if (tempature > -12 && tempature <= -9)
    {
        std::cout << "          ***|";
    }
    if (tempature > -15 && tempature <= -12)
    {
        std::cout << "         ****|";
    }
    if (tempature > -18 && tempature <= -15)
    {
        std::cout << "        *****|";
    }
    if (tempature > -21 && tempature <= -18)
    {
        std::cout << "       ******|";
    }
    if (tempature > -24 && tempature <= -21)
    {
        std::cout << "      *******|";
    }
    if (tempature > -27 && tempature <= -24)
    {
        std::cout << "     ********|";
    }
    if (tempature > -30 && tempature <= -27)
    {
        std::cout << "    *********|";
    }
    if (tempature == -30)
    {
        std::cout << "   **********|";
    }
    std::cout << '\n';
}

void topRow()
{
    std::cout << "     ";
    for (int a = -30; a <= 120; a += 20)
    {
        std::cout << std::setw(7) << a;
    }
    std::cout << '\n';
}

void topRow2()
{
    std::cout << "        ";
    for (int b = -20; b <= 120; b += 20)
    {
        std::cout << std::setw(7) << b;
    }
    std::cout << '\n';
}