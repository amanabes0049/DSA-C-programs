#include <iostream>
#include <string>
using namespace std;

bool checkPermutation(string str1, string str2) {
    if (str1.length() != str2.length()) {
        return false;
    }
    int charCount[256] = {0};
    for (int i=0;i<str1.length();i++) {
        charCount[str1[i]-'a']++;
    }
    int windowSize = str1.length();
    for(int i=0;i<str2.length();i++) {
        int windidx=0,idx=i;
        int windowCharCount[256] = {0};
        while(windidx<windowSize && idx<str2.length()){
            windowCharCount[str2[idx]-'a']++;
            windidx++;
            idx++;
        }
    }
    if (isfssame(charCount,windowCharcount)
}