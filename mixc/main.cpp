#include <iostream>
//    #include "app.h"

// Declaration of the C function
//extern "C" {

//    int hello(void);
//}
extern "C" int hello(void);

int main(){   

  //while(1)
  {
    std::cout << "C++ test is OK" << hello() << "\n" ;
  }

  return 0;
}
