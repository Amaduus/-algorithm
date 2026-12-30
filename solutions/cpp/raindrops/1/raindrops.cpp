#include "raindrops.h"
#include <string>
namespace raindrops {

std::string convert(int n) {
  return (n % 3 and n % 5 and n % 7)
    ? std::to_string(n)
    : std::string()
      + ((n % 3) ? "" : "Pling")
      + ((n % 5) ? "" : "Plang")
      + ((n % 7) ? "" : "Plong");
}

}  // namespace raindrops





