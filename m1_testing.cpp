#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>
#include <random>
#include <cstddef>
#include <algorithm>
#include <iostream>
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
std::vector<std::string> bot_names  = {"Randy", "MoFo", "Dill", "Player"};
unsigned long long nCk(unsigned int n, unsigned int k)
{
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;
    unsigned long long res = 1;
    for(unsigned int i = 1; i <= k; ++i){res = res * (n - i + 1 )/ i;}
    return res;
}

class player
{
private:
    std::vector<std::string> hand;
public:
    bool folded = false;
    char blind;  
    int money_left;
    std::string name; 
    player(std::vector<std::string>player_hand = {}) : hand(std::move(player_hand))
    {

        std::random_device rand_card;
        std::mt19937 gen(rand_card());
        
        std::uniform_int_distribution<int>dist(0,all_possible_cards.size()-1);
        std::uniform_int_distribution<int>bot(0,bot_names.size()-1);
        name = bot_names[bot(gen)];
        bot_names.erase(bot_names.begin()+bot(gen));
        if(hand.empty())
        {

            for(size_t i = 0; i < 5; ++i)
            {
                std::int8_t index = dist(gen);
                hand.push_back(all_possible_cards[index]);
            }
        }
    }
    void print_hand() const
    {
        std::cout<<"Name: "<<name<<std::endl;
        std::for_each(hand.begin(), hand.end(),[](const std::string &n){std::cout<<n<<" ";});
        std::cout<<'\n';
    }
};



int main()
{
    std::vector<player> table;
    table.reserve(4);

    for(size_t i = 0; i < 4;++i)
    {
        table.emplace_back();
    }
    for(const player &p : table)
    {
        p.print_hand();
    }
    return 0;
}

