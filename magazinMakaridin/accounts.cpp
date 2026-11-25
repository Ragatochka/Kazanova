#include "accounts.hpp"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{ L"Billy Herrington",L"Bo Sin",L"Johnny Sins" };
std::wstring* passArr = new std::wstring[userSize]{ L"Billy Herrington",L"Bo Sin",L"Johnny Sins" };
std::wstring* statusArr = new std::wstring[userSize]{ L"GoodBoy",L"BadBoy",L"BadBunny" };
size_t* userIdArr = new size_t[userSize]{0, 1, 2 };

size_t maxLogin = 12;
size_t manLogi = 5;
size_t maxPass = 14;
size_t minPass = 8;




void ChangeAccounts()
{
	std::wstring choose;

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
	}
	else if (choose == L"2")
	{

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
}
