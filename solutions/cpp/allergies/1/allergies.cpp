#include "allergies.h"
#include<unordered_set>
namespace allergies {

// TODO: add your solution here
allergy_test::allergy_test(int t){
    const std::unordered_map<int, std::string> dict({
         {1, "eggs"},
            {2, "peanuts"},
            {4, "shellfish"},
            {8, "strawberries"},
            {16, "tomatoes"},
            {32, "chocolate"},
            {64, "pollen"},
            {128, "cats"},
    });
    for (auto x : dict) {
            if ((t & x.first) == x.first)
                items_set.insert(x.second);
        } 
}
    std::unordered_set<std::string> allergy_test::get_allergies() {return items_set;}
    bool allergy_test::is_allergic_to(std::string str) {
        return items_set.count(str);
    }
}  // namespace allergies
