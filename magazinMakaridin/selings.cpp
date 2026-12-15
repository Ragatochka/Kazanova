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
	std::wstring chooseId, chooseCount, choose, chooseMoney;
	int id = 0, cardChance = 0, sleepTimer = 0;
	size_t count = 0;
	bool isSellingBegin = false;
	double totalSum = 0.0, money = 0.0;

	while (true)
	{
		ShowStorage();
		std::wcout << L"Ведите ID товара или \"exit\" для завершения покупок: ";
		Getline(chooseId);
		if ((chooseId == L"exit" || chooseId == L"Exit") && !isSellingBegin)
		{
			std::wcout << L"Отмена изменения пароля\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			while (true)
			{
				system("cls");
				PrintCheck(totalSum);
				std::wcout << L"Подтвердить покупку?\n1 - Да\n2 - Добавить еще товары\n3 - Отмена покупки\n\n"
					<< L"Ввод: ";
				Getline(choose);
				if (choose == L"1")
				{
					while (true)
					{

						system("cls");
						PrintCheck(totalSum);
						std::wcout << L"Выберите способ оплаты\n1 - Наличные\n2 - Картой\n3 - Вернуться назад\n\n"
							<< L"Ввод: ";
						Getline(choose);
						if (choose == L"1")
						{
							std::wcout << L"Введите кол-во наличных: ";
							Getline(chooseMoney);
							if (IsNumber(chooseMoney))
							{
								money = std::stod(chooseMoney);
								if (money < totalSum)
								{
									std::wcout << L"Недостаточно средств!\n";
									Sleep(1100);
								}
								else if (money - totalSum > cashBox)
								{
									std::wcout << L"Нет возможности выдать сдачу!\n";
									Sleep(1200);
								}
								else
								{
									std::wcout << L"Принято: " << money << L" рублей\n";
									Sleep(500);
									std::wcout << L"Оплата прошла успешно. Сдача " << money - totalSum << L" рублей\n";
									system("pause");
									cashBox += totalSum;
									cashIncome += totalSum;
									salesArr[currentId] += totalSum;
									for (size_t i = 0; i < checkSize; i++)
									{
										currentStorageSize -= countArrCheck[i];
									}
									DeleteCheck();
									return;
								}
							}
						}
						else if (choose == L"2")
						{
							cardChance = rand() % 100 + 1;
							sleepTimer = 105;
							std::wcout << L"Приложите карту\n\n";
							system("Pause");
							if (cardChance <= 30)
							{
								for (int i = 5; i >= 0; i--)
								{
									Beep(i * 150 + 10, 300);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 20;
								}
								std::wcout << L"\n\nСоединение не установлено\n\n";
								Sleep(1400);
							}
							else
							{
								for (int i = 5; i >= 0; i--)
								{
									Beep(700, 300);
									std::wcout << i << L" ";
									Sleep(sleepTimer);
									sleepTimer -= 20;
								}
								std::wcout << L"\n\nОплата прошла успешно\n\n";
								Sleep(1500);
								salesArr[currentId] += totalSum;
								for (size_t i = 0; i < checkSize; i++)
								{
									currentStorageSize -= countArrCheck[i];
								}
								DeleteCheck();
								return;
							}
						}
						else if (choose == L"3")
						{
							break;
						}
						else if ((choose == L"klyp" || (choose == L"Klyp")) && (currentStatus == L"GoodBoy" || currentStatus == L"BadBoy"))
						{
							std::wcout << L"Чек оплачен\n";
							Sleep(1000);
							for (size_t i = 0; i < checkSize; i++)
							{
								currentStorageSize -= countArrCheck[i];
							}
							DeleteCheck();
							return;
						}
						else
						{
							Err();
						}
					}
				}
				else if (choose == L"2")
				{
					break;
				}
				else if (choose == L"3")
				{
					for (size_t i = 0; i < checkSize; i++)
					{
						countArr[idArrCheck[i] - 1] += countArrCheck[i];
					}
					DeleteCheck();
					std::wcout << L"Отмена покупки\n";
					Sleep(1000);
					return;
				}
				else
				{
					Err();
				}
			}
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
							ArrPushBack(idArrCheck, checkSize);
							ArrPushBack(nameArrCheck, checkSize);
							ArrPushBack(countArrCheck, checkSize);
							ArrPushBack(priceArrCheck, checkSize);
							ArrPushBack(totalpriceArrCheck, checkSize);
							checkSize++;
							idArrCheck[checkSize] = idArr[id];
							nameArrCheck[checkSize] = nameArr[id];
							countArrCheck[checkSize] = count;
							priceArrCheck[checkSize] = priceArr[id];
							totalpriceArrCheck[checkSize] = count * priceArr[id];
							countArr[id] -= count;
							totalSum += count * priceArr[id];

						}
						else
						{
							countArrCheck[checkId] += count;
							totalpriceArrCheck[checkId] += count * priceArr[id];
							countArr[id] -= count;
							currentStorageSize -= count;
							totalSum += count * priceArr[id];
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

void PrintCheck(const double& totalSum)
{
	std::wcout << L"  ID\t" << std::left << std::setw(40) << L"Название товара\t\t"
		<< L"Цена за ед.\t" << L"Кол-во\t\t" << L"Итого\n\n";
	for (size_t i = 0; i < checkSize; i++)
	{
		std::wcout << i + 1 << L"  " << idArrCheck[i] << L"\t" << std::left << std::setw(40)
			<< nameArrCheck[i] << L"\t" << idArrCheck[i] << std::setprecision(2)
			<< priceArrCheck[i] << L"\t" << countArrCheck[i] << L"\t\t"
			<< totalpriceArrCheck[i] << L"\n";
	}
	std::wcout << L"\n\n\tИтого к оплате: " << totalSum << L"\n\n";
}

void DeleteCheck()
{
	delete[]idArrCheck;
	delete[]nameArrCheck;
	delete[]countArrCheck;
	delete[]priceArrCheck;
	delete[]totalpriceArrCheck;

	idArrCheck = nullptr;
	nameArrCheck = nullptr;
	countArrCheck = nullptr;
	priceArrCheck = nullptr;
	totalpriceArrCheck = nullptr;

	checkSize = 0;

}

void ShowIncome()
{
	system("cls");
	std::wcout << L"Наличные в кассе: " << cashBox << L"\n";
	std::wcout << L"Доход за безналичный расчет: " << noncashIncome << L"\n";
	std::wcout << L"Доход за наличный расчет: " << cashIncome << L"\n\n";
	std::wcout << L"Ваши продажи: " << salesArr[currentId] << L"\n";
	std::wcout << L"Ваша премия: " << salesArr[currentId] * 0.01 << L"\n";
	std::wcout << L"Цаши штрафы: " << fineArr[currentId] << L"\n\n";
	std::wcout << L"Общий доход смены: " << cashIncome + noncashIncome << L"\n\n";
	system("pause");
}
