#include <iostream>
#include <vector>
#include <fstream>
#include <cctype>
/*
    *This code must have UI
    *This code must be upload on github

*/



//Entity input of the user
class item{
public:
    std::string Pname; float Punit, Pprice;

    item(){}
    item(const std::string &name, const float unit, const float price) : Pname(name), Punit(unit), Pprice(price){}

};
//Entity util 
class vecUtil{
    std::vector<item> VecInputs;
    
public:
vecUtil(){}

    float sum () const{
        float tPrice = 0;
        for (const auto &i : VecInputs)
        {
            tPrice += (i.Pprice * i.Punit);
            
        }
        
        return tPrice;
    }
    void addItem(const item &s ){   
        VecInputs.push_back(s);
    }

    void print () const{
        std::cout << "Unit\t" << "Name\t" << "Price\t" << "\n";
        for (auto &m : VecInputs)
        {
     
            std::cout << m.Punit << "\t" << m.Pname << "\t" << m.Pprice << "\n";
        }
        std::cout << "The total Sum: " << sum() << "\n";
    }
    void outputFile (const std::string &tag ){
        std::ofstream outfile (tag);
        std::cout << "Unit\t" << "Name\t" << "Price\t" << "\n";

        for (auto file : VecInputs)
        {
            outfile << file.Punit << "\t" << file.Pname << "\t" << file.Pprice;
            
        }
        outfile << "The total Sum: " << sum() << "\n";
    }

    
};

void start(){ 

        vecUtil vec;
        std::string n; float u, p;

        char condition;

            do
            {
                std::cout << "Name: ";
                std::cin >> n;
                std::cout << "Units: ";
                std::cin >> u;
                std::cout << "Price: ";
                std::cin >> p;
                item list(n, u, p);
                vec.addItem(list);
                system("cls");
                vec.print();


                std::cout << "add another Item?(Y/N): ";
           
                std::cin >> condition;
                system("cls"); 
                vec.print();
                condition = std::toupper(condition);


            } while (condition != 'N');
            condition = '\0';
            std::cout << "Do you want to save it into file? ";
            std::cin >> condition;
            condition = std::toupper(condition);
            if (condition == 'Y')
            {
                std::cout << "The name of the file: ";
                std::string nameFile; std::cin >> nameFile;
                vec.outputFile(nameFile);
            }
            
}


int main (){

    start();
    
    return 0;
}
