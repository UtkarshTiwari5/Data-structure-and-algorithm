#include<iostream>
using namespace std;
int main()
{
    int arr[7];
    // cin>>arr[0];
    // cin>>arr[1];

    // Input values into the array using a loop
    for(int i=0;i<=6;i++)
    {
        cout<<"Enter the value of arr["<<i<<"]: ";
        cin>>arr[i];
    }

    // Output the values of the array using a loop
    for(int i=0;i<=6;i++)
    {
        cout<<arr[i]<<" "; // Output: 1 5 9 4 6 3 1
    }

    // int arr[7]={1,5,9,4,6,3,1}; // here arr is an array of 7 integers
    // for(int i=0;i<=6;i++)
    // {
    //     cout<<arr[i]<<" "; // Output: 1 5 9 4 6 3 1
    // }
    // cout<<arr[0]<<" "; // Output: 1
    // cout<<arr[1]<<" "; // Output: 5
    // cout<<arr[2]<<" "; // Output: 9
    // cout<<arr[3]<<" "; // Output: 4
    // cout<<arr[4]<<" "; // Output: 6
    // cout<<arr[5]<<" "; // Output: 3
    // cout<<arr[6]<<" "; // Output: 1
    // int arr[];
    // arr[0] = 1;
    // cout <<arr[0]; // it gives error because we have not given the size of array. we have to give the size of array at the time of declaration.
    // int arr[]={1,5,9,4,6,3,1}; // here arr is an array of 7 integers
    // cout<<arr[6];
}
    // int arr[7]={1,5,9,4,6,3,1}; // here arr is an array of 7 integers
    // cout<<arr[0];

    // syntax and declaration of array in C++:
    // data_type array_name[array_size];
//     int x[7]; // here x is an array of 7 integers
//     x[3] = 5; // accessing and modifying the 4th element
//     x[0] = 1; // accessing and modifying the 1st element // 3 and 0 are index of array.
//     // update x[3] = 10; // updating the 4th element

//     cout << "The value at index 3 is: " << x[3] << endl; // Output: The value at index 3 is: 5
//     cout << "The value at index 0 is: " << x[0] << endl; // Output: The value at index 0 is: 1

//     return 0; 


