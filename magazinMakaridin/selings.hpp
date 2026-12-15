#ifndef _SELINGS_HPP_
#define _SELINGS_HPP_

#include "storeg.hpp"

extern size_t checkSize;
extern size_t* idArrCheck;
extern std::wstring* nameArrCheck;
extern size_t* countArrCheck;
extern double* priceArrCheck;
extern double* totalpriceArrCheck;


extern double cashIncome;
extern double noncashIncome;
extern double cashBox;

void Selling(); 
void PrintCheck(double& totalSum); 
void DeleteCheck();
void ShowIncome();



#endif // !_SELINGS_HPP_
