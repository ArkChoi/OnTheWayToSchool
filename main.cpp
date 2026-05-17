//프로그래머스 : 정수 삼각형 (Lv. 3)
//
/*

*/

#include <iostream>
#include <string>
#include <vector>

int InputInteger();
void VectorInput(std::vector<std::vector<int>> &InPuddles);
int solution(int m, int n, std::vector<std::vector<int>> puddles);
void PrintVector(std::vector<std::vector<int>> &Intriangle);

int main()
{
    std::vector<std::vector<int>> Puddles;
    int m;
    int n;
    int TempResult;

    m = InputInteger();
    n = InputInteger();
    VectorInput(Puddles);

    TempResult = solution(m, n, Puddles);
    std::cout << TempResult;

    return 0;
}

int InputInteger()
{
    std::cout << "Integer : ";
    int Temp = 0;
    std::cin >> Temp;
    return Temp;
}

void VectorInput(std::vector<std::vector<int>> &InPuddles)
{
    std::cout << "VectorInputSize : ";
    int TempLoop = 0;
    std::cin >> TempLoop;
    for (int i = 0; i < TempLoop; i++)
    {
        std::cout << "VectorIndexSize: ";
        int TempIndexLoop = 0;
        std::cin >> TempIndexLoop;
        std::vector<int> TempVector;
        for (int j = 0; j < TempIndexLoop; j++)
        {
            std::cout << "VectorIndexNumber: ";
            int TempNumber = 0;
            std::cin >> TempNumber;
            TempVector.push_back(TempNumber);
        }
        InPuddles.push_back(TempVector);
    }
}

int solution(int m, int n, std::vector<std::vector<int>> puddles)
{
    std::cout << m << " | " << n << std::endl;
    PrintVector(puddles);
    return 0;
}



void PrintVector(std::vector<std::vector<int>> &Intriangle)
{
    int y = Intriangle.size();
    for (int i = 0; i < y; i++)
    {
        int x = Intriangle[i].size();
        for (int j = 0; j < x; j++)
        {
            std::cout << Intriangle[i][j];
        }
        std::cout << std::endl;
    }
}