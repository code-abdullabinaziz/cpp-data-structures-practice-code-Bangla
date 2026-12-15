C++-এ স্ট্রিং কনক্যাটেনেশন (String Concatenation) বলতে দুটি বা তার বেশি স্ট্রিংকে একসাথে জোড়া লাগিয়ে একটি নতুন স্ট্রিং তৈরি করাকে বোঝায়। 
এর জন্য সবচেয়ে সহজ উপায় হলো + অপারেটর ব্যবহার করা। এছাড়া append() ফাংশন বা += অপারেটর ব্যবহার করেও স্ট্রিং যুক্ত করা যায়।
     
#include <iostream>
#include <string>
using namespace std;
int main() {
    string firstName = "Abdullah";
    string lastName = "Aziz";
    string fullName = firstName + " " + lastName; 
    cout << fullName; 
    return 0;
}



#include <iostream>
#include <string>

int main() {
    std::string firstName = "Abdullah";
    std::string lastName = "Aziz";
    std::string fullName = firstName + " " + lastName;
    std::cout << fullName << '\n';
    return 0;
}




+ অপারেটর: string3 = string1 + string2;

+= অপারেটর: string1 += string2; (এটি string1-এর শেষে string2 যুক্ত করে)
     
append() ফাংশন: string1.append(string2);

append() ফাংশন string ক্লাসের built-in ফাংশন।      append()বড় কাজ

#include <iostream>
#include <string>
using namespace std;
int main() {
    string a = "Hello";
    string b = " World";
    a.append(b);
    cout << a;
}


#include <iostream>
#include <string>

int main() {
    std::string a = "Hello";
    std::string b = " World";
    a.append(b);
    std::cout << a << '\n';
    return 0;
}




+= অপারেটর ব্যবহার করে:

#include <iostream>
#include <string>
using namespace std;
int main() {
    string a = "Hello";
    a += " World";  
    cout << a << endl;
    return 0;
}


#include <iostream>
#include <string>

int main() {
    std::string a = "Hello";
    a += " World";
    std::cout << a << '\n';
    return 0;
}


অনেক বড় string বারবার + দিয়ে concat করলে slow হতে পারে
তখন append() বা stringstream ব্যবহার করা ভালো 




     
     
C++ এ সরাসরি std::string এর সাথে নাম্বার যোগ (concatenate) করা যায় না। C++ এ স্ট্রিং হলো std::string অবজেক্ট, আর নাম্বার হলো int, float ইত্যাদি। 
     
C++ এই ভিন্ন ধরনের ডেটা টাইপ সরাসরি যোগ করার অনুমতি দেয় না।

C++-এ std::string-এর সাথে সংখ্যা (int, double) যোগ, বিয়োগ, গুণ, ভাগ করতে গেলে ঠিক কী হয়—তা JavaScript-এর চেয়ে একদম আলাদা। 
     
কারণ C++ হলো Strongly Typed (কঠোর টাইপ-নির্ভর) ভাষা; 

এখানে JavaScript-এর মতো 20 + "Aziz" লিখলে অটোমেটিক "20Aziz" হবে না, বরং কম্পাইলার সাথে সাথে এরর (Error) দেবে।

std::to_string() ফাংশনটি নাম্বারকে স্ট্রিংয়ে রূপান্তর করে, তারপর সেটিকে অন্য স্ট্রিংয়ের সাথে যোগ করা যায়।
     
#include <iostream>
using namespace std;
int main(){
     string name = "Abdullah";
     int age = 25;
     string added = "Name: " + name + ", Age: " + to_string(age);
     cout << added;
     return 0;
}

#include <iostream>
#include <string>

int main() {
    std::string name = "Abdullah";
    int age = 25;
    std::string added = "Name: " + name + ", Age: " + std::to_string(age);
    std::cout << added << '\n';
    return 0;
}


এই কোডটিতে to_string(age) ব্যবহার করার প্রধান কারণ হলো ডেটা টাইপের সামঞ্জস্য বজায় রাখা। 

সহজ কথায়, একটি String (লেখা) এর সাথে সরাসরি একটি Integer (সংখ্যা) যোগ করা যায় না।

C++ এ যখন + চিহ্ন ব্যবহার করে একাধিক জিনিস জোড়া লাগানো হবে, তখন সবগুলোকে String হতে হয়।

এখানে "Name: " এবং name দুটিই স্ট্রিং।

কিন্তু age হলো একটি Integer (int)।
একটি স্ট্রিংয়ের সাথে সরাসরি ইন্টিজার যোগ করতে গেলে কম্পাইলার ভুল (Error) দেখাবে।
     
to_string() ফাংশনটি মূলত কোনো সংখ্যাকে (int, float, double) স্ট্রিংয়ে রূপান্তর করে।

age = 25; এটি একটি সংখ্যা।

to_string(25) করার পর এটি "25" (একটি লেখা) হয়ে যায়।

string added = "Name: " + name + ", Age: " + to_string(age);

"Name: " (String) + "Abdullah" (String) = "Name: Abdullah"

তার সাথে যোগ হচ্ছে ", Age: " (String)।

সবশেষে to_string(25) এর মাধ্যমে সংখ্যাটি স্ট্রিং "25" হয়ে যোগ হচ্ছে।

ফলাফল দাঁড়ালো: "Name: Abdullah, Age: 25"


#include <iostream>
#include <string>

int main() {
    std::string firstName = "Mohammad";
    std::string lastName = "Abdullah";

    // '+' দিয়ে নতুন স্ট্রিং তৈরি করে যুক্ত করা
    std::string fullName = firstName + " " + lastName;

    // '+=' দিয়ে বিদ্যমান স্ট্রিংয়ের শেষে যুক্ত করা
    fullName += " (Backend & DSA)";

    std::cout << fullName << "\n";
    return 0;
}
Mohammad Abdullah (Backend & DSA)

firstName এবং lastName হলো std::string অবজেক্ট।

firstName + " " + lastName এই অংশগুলো যুক্ত করে একটি নতুন std::string তৈরি করে fullName-এ রাখছে।

fullName += ... লাইনটি fullName-এর বর্তমান লেখার একদম শেষে নতুন অংশটি জুড়ে দিচ্ছে।

শেষে "\n" ব্যবহার করে পরিষ্কারভাবে নতুন লাইনে আউটপুট দেখানো হয়েছে।



std::string-এর append() মেথড
     
অনেক সময় কোডের উদ্দেশ্য আরও স্পষ্ট করতে বা কোনো স্ট্রিংয়ের একটি নির্দিষ্ট অংশ জুড়ে দিতে .append() ব্যবহার করা হয়:


#include <iostream>
#include <string>

int main() {
    std::string msg = "Hello, ";
    msg.append("Aziz");

    std::cout << msg << "\n";
    return 0;
}

Hello, Aziz



বড় লুপ বা অনেকগুলো স্ট্রিং জোড়া লাগানোর স্মার্ট উপায়: reserve() + +=
যদি লুপের ভেতরে অনেকবার স্ট্রিং জোড়া লাগান, তবে বারবার মেমোরি রিয়েলোকেট না করার জন্য আগে থেকে reserve() করে রাখা ভালো:

#include <iostream>
#include <string>

int main() {
    std::string log;
    log.reserve(100); // আগে থেকেই ১০০ ক্যারেক্টারের জায়গা সংরক্ষণ

    for (int i = 1; i <= 3; i++) {
        log += "Step " + std::to_string(i) + " done. ";
    }

    std::cout << log << "\n";
    return 0;
}

Step 1 done. Step 2 done. Step 3 done.

C++ (std::string): অটোমেটিক মেমোরি ব্যবস্থাপনা + +, +=, এবং .append()।




     
C++-এ Number + String বা String + Number সরাসরি করলে কী হয়?

#include <iostream>
#include <string>

int main() {
    int age = 29;
    std::string name = "Aziz";

    // std::string res = age + name;   // ❌ Compile Error! int এবং std::string সরাসরি '+' হয় না
    // std::string res = name + age;   // ❌ Compile Error!

    return 0;
}

কেন এরর দেয়?
C++-এ std::string-এর + অপারেটর শুধু দুটি স্ট্রিং (বা স্ট্রিং ও একটি char) 
জোড়া লাগাতে পারে—কোনো পূর্ণসংখ্যা (int) বা দশমিক সংখ্যা (double)-কে নিজে থেকে স্ট্রিং বানায় না।



তাহলে Number ও String একসাথে জোড়া লাগানোর সঠিক উপায় কী?
সংখ্যাটিকে আগে std::to_string() ফাংশন দিয়ে স্ট্রিংয়ে রূপান্তর করে তারপর + দিয়ে জোড়া লাগাতে হয়:


#include <iostream>
#include <string>

int main() {
    int num = 20;
    std::string text = "Aziz";

    // ✅ সঠিক উপায়: আগে সংখ্যাকে স্ট্রিং বানানো
    std::string res1 = std::to_string(num) + text;       // "20Aziz"
    std::string res2 = text + " " + std::to_string(num); // "Aziz 20"

    std::cout << res1 << "\n";
    std::cout << res2 << "\n";
    return 0;
}

20Aziz
Aziz 20



     

অন্য অপারেটরগুলো (-, *, /, %) দিয়ে কী হয়?
     
JavaScript-এ 20 - "Aziz" করলে রানটাইমে NaN আসত; কিন্তু C++-এ std::string-এর ওপর -, *, /, বা % অপারেটর বলে কিছুই নেই।
     
কোড রান হওয়ার আগেই কম্পাইলার লাল দাগ দিয়ে আটকে দেবে:

#include <iostream>
#include <string>

int main() {
    int num = 20;
    std::string text = "Aziz";

    // নিচের সবগুলো লাইনই ❌ Compile Error দেবে:
    // auto a = num - text;
    // auto b = num * text;
    // auto c = num / text;
    // auto d = num % text;

    return 0;
}






যদি স্ট্রিংয়ের ভেতরে কোনো সংখ্যা থাকে (যেমন "50"), তবে তার সাথে -, *, /, % কীভাবে?
     
আগে স্ট্রিংটিকে সংখ্যায় রূপান্তর করতে হবে—পূর্ণসংখ্যার জন্য std::stoi() (String to Int) 
আর দশমিকের জন্য std::stod() (String to Double) ব্যবহার করে:

#include <iostream>
#include <string>

int main() {
    int a = 20;
    std::string s = "5";

    int num_s = std::stoi(s); // "5" থেকে সংখ্যা 5 হলো

    std::cout << "Add: " << (a + num_s) << "\n"; // 25
    std::cout << "Sub: " << (a - num_s) << "\n"; // 15
    std::cout << "Mul: " << (a * num_s) << "\n"; // 100
    std::cout << "Div: " << (a / num_s) << "\n"; // 4
    std::cout << "Mod: " << (a % num_s) << "\n"; // 0

    return 0;
}

s-এর ভেতরে যদি "Aziz" থাকে অর্থাৎ কোনো সংখ্যা না থাকে, 
তবে std::stoi("Aziz") চালালে প্রোগ্রাম std::invalid_argument এক্সসেপশন দিয়ে ক্র্যাশ করবে।)
