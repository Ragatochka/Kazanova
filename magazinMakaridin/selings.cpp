#include "selings.hpp"


	extern size_t checkSize = 0;
	extern size_t* idArrCheck = nullptr;
	extern std::wstring* nameArrCheck = nullptr;
	extern size_t* countArrCheck = nullptr;
	extern double* priceArrCheck = nullptr;
	extern double* totalpriceArrCheck = nullptr;


	extern double cashIncome = 0.0;
	extern double noncashIncome = 0.0;
	extern double cashBox = rand() % 7000 + 5000;
void Selling()
{
	std::wstring chooseId, chooseCount;
	int id = 0;
	size_t count = 0;
	bool isSellingBegin = false;


	while (true)
	{
		ShowStorage();
		std::wcout << L"Ведите ID товара или \"exit\" для завершения покупок: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit" && !isSellingBegin)
		{
			std::wcout << L"Отмена изменения пароля\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			//to do
		}
		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Ведите кол-во товара или \"0\" для выбора другого товара: ";
				Getline(chooseId);
				if (chooseId == L"0")
				{
					std::wcout << L"Отмена\n\n";
					Sleep(700);
				}
				else if (IsNumber(chooseCount))
				{
					count = std::stoull(chooseCount);
					if (count < 1 || count > countArr[id])
					{
						std::wcout << L"Ошибка кол-ва. Осталось на складе: " << countArr[id] << L"\n";
						Sleep(1200);
					}
					else
					{
						int checkId = IsNotSame(id, idArrCheck, checkSize);
						if (checkId < 0)
						{

						}
						else
						{
							countArrCheck[checkId] += count;
							totalpriceArrCheck[checkId] += count * priceArr[id];
							countArr[id] -= count;
							currentStorageSize -= count;
						}
						if (!isSellingBegin)
						{
							isSellingBegin = true;
						}
						std::wcout << L"Товар добавлен в чек\n";
						Sleep(800);
					}
				}
			}
		}
	}
}
