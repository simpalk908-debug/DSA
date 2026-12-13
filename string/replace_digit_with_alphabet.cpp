/*

  link : https://leetcode.com/problems/replace-all-digits-with-characters/description/
  

*/


#include <bits/stdc++.h>
using namespace std;
// solution
class Solution {
public:

    string replaceDigits(string s) {
         
         for( int i = 1; i < s.size(); i += 2)
         s[i] = char (s[i-1] + (s[i]-'0')); 

        return s;
    }
};
int main(){

    return 0;
}


/*

 string = "a1b2c3d4e"

  i = 3,  s[i] = 2 | 'd'


  shift(s[i-1], s[i]) = shift('b', 2) = d   , 'b'+2 = 'd'
 

*/