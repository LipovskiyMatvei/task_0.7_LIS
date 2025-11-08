#include <fstream>
#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <algorithm>
using namespace std;

int main() {



    ifstream in("input.txt");
    ofstream out("output.txt");


    int arr_size;

    in >> arr_size;

    vector<int> arr(arr_size);

    set<int> numbers;



    for (size_t i = 0; i < arr_size; i++)
    {
        in >> arr[i];
    }

    for (size_t i = 0; i < arr_size; i++)
    {



        auto it = numbers.lower_bound(arr[i]);

        if (it == numbers.end()) {
            numbers.insert(arr[i]);
        }


        if (it != numbers.end()) {
            numbers.erase(it);
            numbers.insert(arr[i]);

        }







    }




    




    out << numbers.size();


    



    in.close();
    out.close();
    return 0;
}
