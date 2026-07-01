// // rand() is a function provided by the C++ standard library <cstdlib> that generates a random integer. To select a random element from a list or array, you can combine rand() with the modulus operator (%) to limit the range of values.

// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// #include <string>
// using namespace std;
// int main() {
//     // Define an array of fruits
//     string fruits[] = {"apple", "banana", "orange", "grape", "kiwi"};

//     // Get the size of the array
//     int array_size = sizeof(fruits) / sizeof(fruits[0]);

//     // Seed the random number generator to ensure different results each time
//     srand(time(0));

//     // Select a random index in the array
//     int random_index = rand() % array_size;

//     // Print the randomly selected fruit
//     cout << "Randomly selected fruit: " << fruits[random_index] << endl;

//     return 0;
//  }
// // In this example, rand() will generate a random index from the fruits array, and the corresponding fruit will be selected based on that index. Each fruit in the array has an equal probability of being chosen.

// // We have populated an implementation of the above, as well as random number generation using rand() in the IDE.
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include<vector>
using namespace std;

string generatePassword(int length) {
    string string_char = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string num = "0123456789";
    string special = "~!@#$%^&*()";
    string password="";

    // Creating the first 6 characters of 'password' as a combination of alphabets

    for(int i=0;i<=5;i++){
        int rand_char= rand()%string_char.length();
        password=password+string_char[rand_char];

    }
    

    // The 7th character should be a number
   
         int rand_num= rand()%num.length();
          password=password+num[rand_num];

    


    // The 8th character should be a special character
    
    
        int  rand_special= rand()%special.length();
          password=password+special[rand_special];

    
    

    return password;
}

int main() {
    srand(time(0));

    // 2. Create a vector to store all the generated passwords
    vector<string> password_vault;

    cout << "Generating 5 random passwords and storing them..." << endl;
    
    // Generate 5 passwords and store them
    for (int i = 0; i < 5; i++) {
        string new_password = generatePassword(8);
        
        // 3. Push the password into our vault vector
        password_vault.push_back(new_password); 
    }

    cout << "\n--- Saved Passwords in Vault ---" << endl;
    
    // Use a range-based for loop to print out all saved passwords!
    int counter = 1;
    for (const string &pass : password_vault) {
        cout << "User Password " << counter << ": " << pass << endl;
        counter++;
    }
    cout << "\nPress Enter to exit...";
    cin.get(); 

    return 0;
}