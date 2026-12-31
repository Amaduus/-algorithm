#include "speedywagon.h"

namespace speedywagon {

// Enter your code below:
bool connection_check(pillar_men_sensor* p){
    if(p == nullptr) return false;
    else return 1;
}
// int   activity_counter(pillar_men_sensor* p,size_t v){
//     if(v == 0) return 0;    
//     int sum=0;
//     while(connection_check(p)){
//         sum+=p->activity;
//         p++;
//     }
//     return sum;
// }
int activity_counter(pillar_men_sensor* sensors, size_t dimension) {
  int total_activity{0};
  for (size_t i{0}; i < dimension; ++i) {
    total_activity += sensors[i].activity;
  }
  return total_activity;
}
bool alarm_control(pillar_men_sensor* p){
    if(!connection_check(p)) return false;
    else{
        if(p->activity>0) return true;
        else return false;
    }
}

bool uv_alarm(pillar_men_sensor* p){
    if(!connection_check(p)) return false;
    int x = uv_light_heuristic(&p->data);
    if(x>p->activity) return 1;
    else return 0;
    
}
// Please don't change the interface of the uv_light_heuristic function
int uv_light_heuristic(std::vector<int>* data_array) {
    double avg{};
    for (auto element : *data_array) {
        avg += element;
    }
    avg /= data_array->size();
    int uv_index{};
    for (auto element : *data_array) {
        if (element > avg) ++uv_index;
    }
    return uv_index;
}

}  // namespace speedywagon
