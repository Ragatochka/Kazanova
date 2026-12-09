#ifndef _SERVICEFUN_HPP_
#define _SERVICEFUN_HPP_

#include <iostream>
#include <string>
#include <Windows.h>
#include<iomanip>
#include<cwctype>
#include<unordered_set>

void Getline(std::wstring& str);
bool IsNumber(const std::wstring& str);
bool IsNotSame(const std::wstring& str, std::wstring* nameArr, size_t arrSize)
{
	for (size_t i = 0; i < arrSize; i++)
	{
		if (nameArr[i] == str)
		{
			return false;
		}
	}
}
int IsNotSame(const int& id, size_t* idArr, size_t arrSize)
{
	for (size_t i = 0; i < arrSize; i++)
	{
		if (idArr[i] == id)
		{
			return i;
		}
	}
	return -1;
}


__forceinline void Err()
{
	std::wcout << L"Некорректный ввод\n\n";
	Sleep(1500);
}

template <class ArrType>
void FillArray(ArrType* dynamicArr, ArrType* staticArr, size_t commonSize)
{
	for (size_t i = 0; i < commonSize; i++)
	{
		dynamicArr[i] = staticArr[i];
	}
}


template <class ArrType>
void ArrPushBack(ArrType*& arr, size_t arrSize)
{
	arrSize++;
	ArrType* temp = new ArrType[arrSize]{};
	for (size_t i = 0; i < arrSize - 1; i++)
	{
		temp[i] = arr[i];
	}
	std::swap(arr, temp);
	delete[]temp;
}

template <class ArrType>
void ArrDeleteByIndex(ArrType*& arr, size_t arrSize, size_t index)
{
	arrSize--;
	ArrType* temp = new ArrType[arrSize];
	for (size_t i = 0, j = 0; i < arrSize; i++, j++)
	{
		if (j == index)
		{
			j++;
		}
		temp[i] = arr[j];
	}
	std::swap(arr, temp);
	delete[]temp;
}



#endif // !_SERVICEFUN_HPP_	