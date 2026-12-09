#ifndef _ACCOUNTS_HPP_
#define _ACCOUNTS_HPP_

#include "servicefun.hpp"

extern size_t userSize;
extern size_t currentId;
extern std::wstring currentStatus;

extern std::wstring* loginArr;
extern std::wstring* passArr;
extern std::wstring* statusArr;
extern size_t* userIdArr;
extern double *salesArr;
extern double *fineArr;

extern size_t maxLogin;
extern size_t manLogin;
extern size_t maxPass;
extern size_t minPass;



extern bool isSetCreated;
extern std::unordered_set<wchar_t> loginSymbols;
extern std::unordered_set<wchar_t> passSymbols;

void ChangeAccounts();
void CreateNewAccount();
void ShowUsers(int mode = 0);
void ChangePass();
void ChangeStatus();
void DeleteAccount();

void CreateSet();
bool Checklogin(const std::wstring& login);
bool CheckPass(const std::wstring& pass);


#endif // !_ACCOUNTS_HPP_