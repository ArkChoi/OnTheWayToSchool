//프로그래머스 : 등굣길 (Lv. 3)
//
/*
작은 문제 : 내 자리로 올 수 있는 길이 몇개 인가?
즉 좌측과 위의 값을 더한 값이 내 자리로 올 수 있는 값.
떠올리지를 못해서 인터넷 확인한 DP 방법
*/

#include <iostream>
#include <string>
#include <vector>

int InputInteger();
void VectorInput(std::vector<std::vector<int>> &InPuddles);
int solution(int m, int n, std::vector<std::vector<int>> puddles);
void PrintVector(std::vector<std::vector<int>> &InPuddles);
void InitMap(int** InMap, int x, int y, std::vector<std::vector<int>>& InPuddles);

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

    InitMap(Map, m+1, n+1, puddles);

    for (int i = 1; i < n+1; i++)
    {
        for (int j = 1; j < m+1; j++)
        {
            int a = 0;
            int b = 0;
            if (i==1 && j==1)
            {
                Map[i][j] = 1;
            }
            if (Map[i][j] == -1)
            {
                continue;
            }
            if (Map[i - 1][j] != -1) 
            {
                a = Map[i - 1][j];
            }
            if (Map[i][j - 1] != -1) 
            {
                b = Map[i][j - 1];
            }
            Map[i][j] += (a + b) % 1000000007;
        }
    }

    /*for (int i = 0; i < n+1; i++)
    {
        for (int j = 0; j < m+1; j++)
        {
            std::cout << Map[i][j];
        }
        std::cout << std::endl;
    }*/

    return Map[n][m];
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

void InitMap(int** InMap, int x, int y, std::vector<std::vector<int>>& InPuddles)
{
    for (int i = 0; i < y; i++)
    {
        for (int j = 0; j < x; j++)
        {
            InMap[i][j] = 0;
        }
    }

    //물에 잠긴 지역은 -1으로 만든다.
    for (int i = 0; i < InPuddles.size(); i++) {
        InMap[InPuddles[i][1]][InPuddles[i][0]] = -1;
    }
}
