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
void PrintVector(std::vector<std::vector<int>> &InPuddles);
void ZeroInitMap(int** InMap, int x, int y);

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
    int** Map = NULL;
    Map = new int*[(n+1)];
    for (int i = 0; i < (n+1); i++)
    {
        Map[i] = new int[(m + 1)];
    }

    ZeroInitMap(Map, m+1, n+1);

    for (int i = 0; i < n+1; i++)
    {
        for (int j = 0; j < m+1; j++)
        {
            std::cout << Map[i][j];
        }
        std::cout << std::endl;
    }

    return 0;
}



void PrintVector(std::vector<std::vector<int>> & InPuddles)
{
    int y = InPuddles.size();
    for (int i = 0; i < y; i++)
    {
        int x = InPuddles[i].size();
        for (int j = 0; j < x; j++)
        {
            std::cout << InPuddles[i][j];
        }
        std::cout << std::endl;
    }
}

void ZeroInitMap(int** InMap, int x, int y)
{
    for (int i = 0; i < y; i++)
    {
        for (int j = 0; j < x; j++)
        {
            InMap[i][j] = 0;
        }
    }
}
