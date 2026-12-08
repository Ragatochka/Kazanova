#include "accounts.hpp"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{ L"Billy Herrington",L"Bo Sin",L"Johnny Sins" };
std::wstring* passArr = new std::wstring[userSize]{ L"Billy Herrington",L"Bo Sin",L"Johnny Sins" };
std::wstring* statusArr = new std::wstring[userSize]{ L"GoodBoy",L"BadBoy",L"BadBunny" };
size_t* userIdArr = new size_t[userSize]{ 0, 1, 2 };
double* salesArr = new double [userSize]{};
double* fineArr = new double [userSize]{};

size_t maxLogin = 12;
size_t minLogin = 5;
size_t maxPass = 14;
size_t minPass = 8;

bool isSetCreated = false;


std::unordered_set<wchar_t> loginSymbols;
std::unordered_set<wchar_t> passSymbols;

void ChangeAccounts()
{
	std::wstring choose;

	if (isSetCreated)
	{
		CreateSet();
	}

	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\t\t\tРедактор учетных записей \"Казанова\"\n\n";
		std::wcout << L"1 - Создать новый аккаунт\n";
		std::wcout << L"2 - Показать всех сотрудников\n";
		std::wcout << L"3 - Изменить пароль\n";
		std::wcout << L"4 - Изменить уровни доступа\n";
		std::wcout << L"5 - Редактировать премии и штрафы сотрудников\n";
		std::wcout << L"6 - Удалить аккаунт\n";
		std::wcout << L"0 - Выход\n\n";
		Getline(choose);
		if (choose == L"1")
		{
			CreateNewAccount();
		}
		else if (choose == L"2")
		{
			ShowUsers(); system("pause");
		}
		else if (choose == L"3")
		{
		}
		else if (choose == L"4")
		{

		}
		else if (choose == L"5")
		{

		}
		else if (choose == L"6")
		{

		}
		else if (choose == L"0")
		{
			std::wcout << L"Выход из редактора склада\n";
			Sleep(1500);
			break;
		}
		else
		{
			Err();
		}
	}



}

void CreateNewAccount()
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;
	while (true)
	{
		std::wstring chooseLogin, choosePass, chooseStatus, choose;
		while (true)
		{
			system("cls");
			std::wcout << L"Ведите логин нового пользователя или \"exit\" для выхода: ";
			Getline(choosePass);
			if (choosePass == L"Exit" || choosePass == L"exit")
			{
				std::wcout << L"Отмена создания новой учетной записи\n\n";
				Sleep(1500);
				return;
			}
			if (Checklogin(chooseLogin))
			{
				break;
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Ведите пороль нового пользователя или \"exit\" для выхода: ";
			std::wcout << L"1 - Сотрудник\n";
			std::wcout << L"2 - Администратор\n";
			Getline(choosePass);
			if (choosePass == L"Exit" || choosePass == L"exit")
			{
				std::wcout << L"Отмена создания новой учетной записи\n\n";
				Sleep(1500);
				return;
			}
			if (choose == L"1")
			{
				chooseStatus = L"BadBunny";
				break;
			}
			else if (choose == L"2")
			{
				std::wcout << L"Для подтверждения введите пвроль Супер Администратора: ";
				Getline(choose);
				if (choose == passArr[0])
				{
					chooseStatus = L"BadBoy";
					break;
				}
				else
				{
					Err();
				}
			}
			else
			{
				Err();
			}
		}
		while (true)
		{
			system("cls");
			std::wcout << L"Логин: " << chooseLogin << L"\n";
			std::wcout << L"Пароль: " << choosePass << L"\n";
			std::wcout << L"Роль: " << chooseStatus << L"\n";
			std::wcout << L"Подтвердить?\n1 - Да\n2 - Нет\n\nВвод: ";
			Getline(choose);
				if (choose == L"1")
				{
					std::wcout << L"Создание учетной записи";
					for (size_t i = 0; i < 5; i++)
					{
						Sleep(500);
						std::wcout << L" .";
					}
					Sleep(500);

					ArrPushBack(userIdArr, userSize);
					ArrPushBack(loginArr, userSize);
					ArrPushBack(passArr, userSize);
					ArrPushBack(statusArr, userSize);
					ArrPushBack(salesArr, userSize);
					ArrPushBack(fineArr, userSize);
					userSize++;

					userIdArr[userSize - 1] = userSize - 1;
					passArr[userSize - 1] = choosePass;
					loginArr[userSize - 1] = chooseLogin;
					statusArr[userSize - 1] = chooseStatus;
					salesArr[userSize - 1] = 0.0;
					fineArr[userSize - 1] = 0.0;
				}
				else if (choose == L"2")
				{
					std::wcout << L"Отмена создания учетной записи\n";
				}
		}
	}
}

void ShowUsers(int mode)
{
	if (mode == 0)
	{
		system("cls");

		std::wcout << L"ID\t" << std::left << std::setw(maxLogin) << L"Логин\t" << std::setw(maxPass) <<
			L"Пароль\t\t" << std::setw(statusArr[0].size() + 1) << L"Роль\t\t" << L"Продажи\t\t" << L"Штрафы\n\n";

		for (size_t i = 0; i < userSize; i++)
		{
			std::wcout << userIdArr[i] << L"\t" << std::left << std::setw(maxLogin) << loginArr[i] << L"\t"
				<< std::setw(maxPass) << passArr[i] << L"\t" << std::setw(statusArr[0].size() + 1) <<
				statusArr[i] << L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i] <<
				L"\t\t" << fineArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
	}
	else if (mode == 1)
	{
		system("cls");

		std::wcout << L"ID\t" << std::left << std::setw(maxLogin) << L"Логин\t" << std::setw(maxPass) <<
			L"Пароль\t\t" << std::setw(statusArr[0].size() + 1) << L"Роль\t\t" << L"Продажи\t\t" << L"Штрафы\n\n";

		for (size_t i = 1; i < userSize; i++)
		{
			std::wcout << userIdArr[i] << L"\t" << std::left << std::setw(maxLogin) << loginArr[i] << L"\t"
				<< std::setw(maxPass) << passArr[i] << L"\t" << std::setw(statusArr[0].size() + 1) <<
				statusArr[i] << L"\t\t" << std::fixed << std::setprecision(2) << salesArr[i] <<
				L"\t\t" << fineArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
	}
}

void ChangePass()
{
	std::wstring chooseId, choose, currentPass, newPass, verifyPass;
	int id = 0;
	while (true)
	{
		if (currentStatus == L"GoodBoy")
		{
			ShowUsers();
		}
		else if (currentStatus == L"BadBoy")
		{
			ShowUsers(1);
		}
		else
		{
			std::wcerr << L"\n\n_CHANGE_PASS_ACCESS_ERROR_\n\n";
			Sleep(1500);
			return;
		}
		std::wcout << L"Введите ID пользвателя или \"exit\" для выхода: ";
		Getline(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"Отмена изменения пароля\n\n";
			Sleep(1500);
			return;
		}
		if (currentStatus == L"GoodBoy" && IsNumber)
		{

		}   // дальше не знаю че 
		
		system("cls");
		std::wcout << L"Введите старый пароль: ";
		Getline(currentPass);
		std::wcout << L"Введите новый пароль: ";
		Getline(newPass);
		std::wcout << L"Подтвердите пароль: ";
		Getline(verifyPass);

		if (currentPass == passArr[id] && CheckPass(newPass) && newPass == verifyPass)
		{
			system("cls");
			std::// тоже блин не знаю че писать даже на экзамене глупый диктатор так быстро не говорил
		}
	}

}

void CreateSet()
{
	for (wchar_t i = L'0'; i <= L'9'; i++)
	{
		loginSymbols.insert(i);
	}

	for (wchar_t i = L'A'; i <= L'Z'; i++)
	{
		loginSymbols.insert(i);
	}

	for (wchar_t i = L'a'; i <= L'z'; i++)
	{
		loginSymbols.insert(i);
	}

	for (wchar_t i = L'!'; i <= L'~'; i++)
	{
		passSymbols.insert(i);
	}

	isSetCreated = true;
}

bool Checklogin(const std::wstring& login)
{
	if (login.size() < minLogin || login.size() > maxLogin)
	{
	std::wcout << L"Ощибка длины логина. Допустимо от " << minLogin << L" до "
		<< maxLogin << L" символов\n\n";
	Sleep(1500);
	return false;
	}
	if (!IsNotSame(login, loginArr, userSize))
	{
		std::wcout << L"Такой пользователь уже создан\n\n";
		Sleep(1500);
		return false;
	}

	int count = 0;
	for (size_t i = 0; i < login.size(); i++)
	{
		if (!loginSymbols.count(login[i]))
		{
			std::wcout << L"Недопустимые символы в логине!\n";
			std::wcout << L"Допустимые: A-Z, a-z, 0-9\n";
			Sleep(1400);
			return false;
		}
		if (!std::iswdigit(login[i])	&& count < 4)
		{
			count++;
		}
		if (count < 4)
		{
			std::wcout << L"Слишком мало буквенных символов в логине. Максимум 4";
			Sleep(1500);
			return false;
		}
	}
}



bool CheckPass(const std::wstring& pass)
{
	if (pass.size() < minPass || pass.size() > maxPass)
	{
		std::wcout << L"Ощибка длины пароля. Допустимо от " << minPass << L" до "
			<< maxPass << L" символов\n\n";
		Sleep(1500);
		return false;
	}
	if (!IsNotSame(pass, loginArr, userSize))
	{
		std::wcout << L"Такой пользователь уже создан\n\n";
		Sleep(1500);
		return false;
	}

	int numbercount = 0, symbolCount = 0, letterCount = 0, letterUpperCount = 0;
	for (size_t i = 0; i < pass.size(); i++)
	{
		if (!passSymbols.count(pass[i]))
		{
			std::wcout << L"Недопустимые символы в пароле!\n";
			std::wcout << L"Допустимые: A-Z, a-z, 0-9\n";
			Sleep(1400);
			return false;
		}
		if (!std::iswdigit(pass[i]) && numbercount < 3)
		{
			numbercount++;
		}
		if (pass[i]	>= L'A'	&& pass[i] <= L'Z' && letterUpperCount < 1)
		{
			letterUpperCount++;
		}
		if (pass[i]	>= L'a'	&& pass[i] <= L'z' && letterCount < 3)
		{
			letterCount++;
		}
		else
		{
			symbolCount++;
		}
	}
	if (numbercount < 3 || letterUpperCount < 1 || letterCount < 3 || symbolCount < 1)
	{
		std::wcout << L"Некорректный пароль. Минимальные требования: \n";
		std::wcout << L"Цифры - 3\n";
		std::wcout << L"Нижний регистр букв - 3\n";
		std::wcout << L"Верхний регистр - 1\n";
		std::wcout << L"Спец символы - 1\n\n";
		Sleep(1800);
		return false;
	}
	else
	{
		return true;
	}
}
