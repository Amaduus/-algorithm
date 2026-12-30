#include "reverse_string.h"

namespace reverse_string {

// TODO: add your solution here
std::string reverse_string(std::string os){
    std::string ns{};
    
    for(int i=0;i<(int)os.size()+1-1;i++){
        ns.insert(0,1,os[i]);
    }
    return ns;
}
}  // namespace reverse_string
