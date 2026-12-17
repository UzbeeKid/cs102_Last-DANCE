#include <iostream>
#include <cstring>
using namespace std;
int countCharacters(const char* words[], int n, const char* chars) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        int have[26] = {};
        for (const char* c = chars; *c; c++) have[*c - 'a']++;
        const char* c = words[i];
        while (*c && have[*c - 'a']-- > 0) c++;   
        if (!*c) sum += strlen(words[i]);         
    }
    return sum;
}
int main() {
    int n;
    char text[1000][101], chars[101];
    const char* words[1000];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> text[i];
        words[i] = text[i];
    }
    cin >> chars;
    cout << countCharacters(words, n, chars);
}
