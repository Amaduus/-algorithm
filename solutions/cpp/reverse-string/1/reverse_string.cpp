#include "reverse_string.h"

namespace reverse_string {

// TODO: add your solution here
std::string reverse_string(std::string os){
    std::string ns{};
    
    for(int i=os.size()-1;i>=0;i--){
        ns.push_back(os[i]);
    }
    return ns;
}
}  // namespace reverse_string
