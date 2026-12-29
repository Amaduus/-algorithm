#pragma once
#include <unordered_map>
#include <string>
#include <unordered_set>

namespace allergies {

// TODO: add your solution here
class allergy_test{
    public:
    bool is_allergic_to(std::string);
    std::unordered_set<std::string> get_allergies();
    allergy_test(int item);
    private:
    std::unordered_set<std::string> items_set;
};// class allergy_test
}  // namespace allergies
