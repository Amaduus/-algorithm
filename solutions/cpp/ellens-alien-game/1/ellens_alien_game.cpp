namespace targets {
// TODO: Insert the code for the alien class here
class Alien{
  public:
    Alien(int a,int b){
        x_coordinate = a;
        y_coordinate = b;
        health = 3;
    }
    int x_coordinate,y_coordinate,health;
    int get_health() {return health;}
    bool hit(){
        if(health) health--;
        return 1;
    }
    bool is_alive(){
        return health<=0? false:true;
    }
    bool teleport(int new_a,int new_b){
        x_coordinate = new_a;
        y_coordinate = new_b;
        return 1;
    }
    bool collision_detection(Alien c){
        return c . x_coordinate==x_coordinate && c . y_coordinate == y_coordinate;
    }
};
}  // namespace targets
