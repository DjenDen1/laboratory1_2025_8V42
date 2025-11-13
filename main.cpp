#include <iostream>
#include <iterator>
#include <string>
struct game
{
    int times = 0;
    int current_func = 0;
    int ac3 =  0;
    std::string name;
};

std::string options[5] = {"on","off","on","off","on"};
std::string cararcter[5] = {"INVISE","SILENCE","SUPPRESSION_OF_INFRARED_SPECTRUM_WAVES" ,"SUPPRESSION_RADIO_WARS","ENERGY_SAVING_MODE"};

void change( std::string arr[] , int index, game&  state)
{

  if(arr[index] == "on")
  {
    
    arr[index] = "off";

  }
  else
  {
  
    arr[index] = "on";
  
  }

  state.times++;
  state.current_func = 1;
  state.name = "changing objects";

}

void check(std::string arr[] , int index , game& state)
{
    if(arr[index] == "on") 
    {
        std::cout<<"on";
    }
    else
    {
        std::cout<<"off";
    }

    state.times++;
    state.current_func =2;
    state.name = "cout objects";
}

int count(std::string arr[], int size, game& state)
{
    int ac = 0;
    for(int t = 0; t < size; t++)
    {
        if(arr[t] == "on") ac++;
    }

    state.times++;
    state.current_func = 3;
    state.name = "count on options";
    state.ac3 = ac;

    return ac;
}


void detect(std::string arr[], game& state)
{
    if (count(options,5,state) < 2)
    {
        std::cout << "Вас обнаружили!";
    }

    state.times++;
    state.current_func = 4;
    state.name = "detecting enemy";

}

int main()
{
    game state;
    std::cout << "Здесь предложены опции ващего костюма" << std::endl;
    for(int g = 0; g < std::size(cararcter); g++)
    {
    
        std::cout << g+1<< ". "<< cararcter[g] << std::endl;
    }
   

    check(options,1,state);
    change(options,4,state);
    std::cout<<std::endl;
    check(options,1,state);
    int result  = count(options,5,state);
    result = count(options,5,state);
    
    detect(options,state);

    std::cout<<std::endl;

    std::cout << state.times<<std::endl;
    std::cout << state.current_func << std::endl;
    std::cout << state.ac3 << std::endl;
    std::cout << state.name << std::endl;
    std::cout<<result<<std::endl;
    return 0;


}