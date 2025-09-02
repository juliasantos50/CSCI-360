#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
#include <algorithm>
#include <vector>
#include <utility>
using namespace std;



int main() {
    // the ciphertext that is been analyzed
    string ciphertext = R"(lrvmnir bpr sumvbwvr jx bpr lmiwv yjeryrkbi jx qmbm wi
bpr xjvni mkd ymibrut jx irhx wi bpr riirkvr jx
ymbinlmtmipw utn qmumbr dj w ipmhh but bj rhnvwdmbr bpr
yjeryrkbi jx bpr qmbm mvvjudwko bj yt wkbrusurbmbwjk
lmird jk xjubt trmui jx ibndt

wb wi kjb mk rmit bmiq bj rashmwk rmvp yjeryrkb mkd wbi
iwokwxwvmkvr mkd ijyr ynib urymwk nkrashmwkrd bj ower m
vjyshrbr rashmkmbwjk jkr cjnhd pmer bj lr fnmhwxwrd mkd
wkiswurd bj invp mk rabrkb bpmb pr vjnhd urmvp bpr ibmbr
jx rkhwopbrkrd ywkd vmsmlhr jx urvjokwgwko ijnkdhrii
ijnkd mkd ipmsrhrii ipmsr w dj kjb drry ytirhx bpr xwkmh
mnbpjuwbt lnb yt rasruwrkvr cwbp qmbm pmi hrxb kj djnlb
bpmb bpr xjhhjcwko wi bpr sujsru msshwvmbwjk mkd
wkbrusurbmbwjk w jxxru yt bprjuwri wk bpr pjsr bpmb bpr
riirkvr jx jqwkmcmk qmumbr cwhh urymwk wkbmvb)";


    // initializes array with the alphabet length. 
    int freq[26];
    for (int i = 0; i < 26; i++) {
        freq[i] = 0;
    }

    // getting all the ciphertext letters through loops
    for (int i = 0; i < ciphertext.length(); i++) {
        char ch = ciphertext[i];


        // if it is a valid letter, increase its count
        if (ch >= 'a' && ch <= 'z') {
            int pos = ch - 'a';
            freq[pos] = freq[pos] + 1;
        }
    }

    int total = 0;

    //remove the spaces, takes only letter
    for (char ch : ciphertext) {
        if (ch >= 'a' && ch <= 'z') {
            freq[ch - 'a']++;
            total++;
        }
    }

    string frequency_listed[26];


    // printing the results
    cout << "Letter frequency in ciphertext:" << endl;
    for (int i = 0; i < 26; i++) {
        char letter = 'A' + i;
        double frequency = 0.0;

        //this shows the amount of number for each letter letter on the cyhipertex:
         
        /* if (total > 0) {
             frequency = static_cast<double>(freq[i]) / total;
         }*/

         //cout << letter << " -> " << freq[i]
         //     << " times, "
         //     << fixed << setprecision(4) //four for the number of decimal places that is on the table 1.1 
         //     << frequency << endl;

        frequency_listed[i] = to_string(static_cast<double>(freq[i]) / total) + " " + string(1, letter);

    }

    //frequency table sort

    int n = sizeof(frequency_listed) / sizeof(frequency_listed[0]);

    sort(frequency_listed, frequency_listed + n);

    string englishFreq[26] = {
        "0.0817 A", "0.0150 B", "0.0278 C", "0.0425 D",
        "0.1270 E", "0.0223 F", "0.0202 G", "0.0609 H",
        "0.0697 I", "0.0015 J", "0.0077 K", "0.0403 L",
        "0.0241 M", "0.0675 N", "0.0751 O", "0.0193 P",
        "0.0010 Q", "0.0599 R", "0.0633 S", "0.0906 T",
        "0.0276 U", "0.0098 V", "0.0236 W", "0.0015 X",
        "0.0197 Y", "0.0007 Z"
    };

    int b = sizeof(englishFreq) / sizeof(englishFreq[0]);

    sort(englishFreq, englishFreq + b);

    //counts the data and translate to english to see if it makes sense. 
    for (int i = 0; i < ciphertext.length(); i++) {
        unsigned char uc = static_cast<unsigned char>(ciphertext[i]);
        char ch = static_cast<char>(toupper(uc)); 

        if (ch == ' ') {
            cout << " ";

            continue;
        }

        for (int j = 0; j < 26; j++) {
            string letter = frequency_listed[j].substr(frequency_listed[j].find(" ") + 1);

            if (toupper(static_cast<unsigned char>(letter[0])) == ch) {
                string letter = englishFreq[j].substr(englishFreq[j].find(" ") + 1);

                cout << letter;
                break; //get off the loop when is condition is match
            }
        }
    }

    return 0;

}