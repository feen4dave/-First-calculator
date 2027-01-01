#include <iostream>

int main()
{
    int fstNUM,scdNum,total,choice;

    std::cout << "Enter a number." << std::endl;
    std::cin>> fstNUM;
    std::cout<<"Enter another number.\n";
    std::cin>> scdNum;
    std::cout<<"\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n\n";
    std::cin>> choice;
    switch(choice){
    case 1:
        total=fstNUM + scdNum;
        break;
    case 2:
        total=fstNUM-scdNum;
        break;
    case 3:
        total=fstNUM*scdNum;
        break;
    case 4:
        total=fstNUM/scdNum;
        break;
    default:
        std::cout<<"Invalid choice.\n";
        return 0;
    }

  std::cout<<"\n The sum of your numbers is "<< total <<".\n";
    return 0;
}

