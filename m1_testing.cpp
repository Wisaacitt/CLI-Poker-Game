#include <iostream>
#include <string>
#include <vector>
#include <random>

//suit, card
std::vector<std::string> all_possible_cards = 
{
    "H2",
    "H3",
    "H4",
    "H5",
    "H6",
    "H7",
    "H8",
    "H9",
    "H1", //represents 10
    "HJ",
    "HQ",
    "HK",
    "HA",
    "D2",
    "D3",
    "D4",
    "D5",
    "D6",
    "D7",
    "D8",
    "D9",
    "D1", //represents 10
    "DJ",
    "DQ",
    "DK",
    "DA",
    "S2",
    "S3",
    "S4",
    "S5",
    "S6",
    "S7",
    "S8",
    "S9",
    "S1", //represents 10
    "SJ",
    "SQ",
    "SK",
    "SA",
    "C2",
    "C3",
    "C4",
    "C5",
    "C6",
    "C7",
    "C8",
    "C9",
    "C1", //represents 10
    "CJ",
    "CQ",
    "CK",
    "CA"
};

unsigned long long nCk(unsigned int n, unsigned int k)
{
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;
    unsigned long long res = 1;
    for(unsigned int i = 1; i <= k; ++i){res = res * (n - i + 1 )/ i;}
    return res;
}


