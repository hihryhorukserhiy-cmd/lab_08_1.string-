#include <iostream>
#include <string>   

using namespace std;    



int Count(const string s) {
    int k = 0;         
    size_t pos = 0;    

    
    while ((pos = s.find("!!!", pos)) != string::npos) 
    {
        k++;           
        pos += 3;      
    }
    return k;
}

string Change(string s) {
    size_t pos = 0;
    while ((pos = s.find("!!!", pos)) != string::npos) 
    {
        s.replace(pos, 3, "**"); 
        pos += 2;
    }
    return s;
}

int main() {

    string str;
    cout << "Enter string:";
    getline(cin, str); 

    
    int count = Count(str);
    cout << "Number of '!!!' : " << count << endl;

    string dest = Change(str);

    cout << "Original line: " << str << endl;
    cout << "Change Line: " << dest << endl;

    return 0;
}