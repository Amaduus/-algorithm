#include "reverse_string.h"

namespace reverse_string {

// TODO: add your solution here
std::string reverse_string(std::string os){
    std::string ns{};
    
    for(size_t i=0;i<os.size();i++){
        ns.insert(0,1,os[i]);
    }
    return ns;
}
}  // namespace reverse_string
