#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    //---------------testing array of animals-----------------

    // Animal* array[100];
    // for (int i = 0; i < 100; ++i) {
    //     if (i < 50) array[i] = new Dog();
    //     else array[i] = new Cat();
    // }
    // for (int i = 0; i < 100; ++i) {
    //     delete array[i];
    // }
   


    // const Animal* meta = new Animal();
    const Animal* j = new Dog();

    const Animal* i = new Cat();
    i->makeSound(); //will output the cat sound!
    j->makeSound();
    // meta->makeSound();

    std::cout << "------------------------------------" << std::endl;


    delete j;
    delete i;
    // delete meta;
    return 0;
}


















































// #include "Animal.hpp"
// #include "Dog.hpp"
// #include "Cat.hpp"
// int main()
// {
//     // const Animal* meta = new Animal();
//     // const Animal* j = new Dog();

//     // const Animal* i = new Cat();
//     // std::cout << j->getType() << " " << std::endl;
//     // std::cout << i->getType() << " " << std::endl;
//     // i->makeSound(); //will output the cat sound!
//     // j->makeSound();
//     // meta->makeSound();

//     // delete j;
//     // delete i;
//     // delete meta;
//     // return 0;

    





// //     const int N = 4;
// //     Animal* animals[N];

// // for (int i = 0; i < N; i++) {
// //     if (i % 2)
// //         animals[i] = new Dog();
// //     else
// //         animals[i] = new Cat();
// // }


// //     for (int i = 0; i < N; i++)
// //         delete animals[i]; // destructor must be virtual

// //     Dog dog1;
// //     Dog dog2 = dog1;  // deep copy test

// //     return 0;
// }
