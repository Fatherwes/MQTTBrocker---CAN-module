#include <func_bloc.hpp>


namespace control{
    int ___check_error(void* check){
        int result;
        std::function <int(int, int)> lerror = [&](int a, int b){
            
            if(check > (void*) a){
                result = 1;}
            else{
                result = 0;
            }
    
            return result;
        };
        return lerror(1, 2);
    }
    
    
    int ___check_sys(void* check){
        int result;

        std::function <int(char*, int)> lerror = [&](char* a, int b){
            if()
            return result;
        };
    }
}; /*namespace control - пространство имен контроля данных*/ 

namespace name
{
    
} /*namespace name - пространоство имен имя*/ 
