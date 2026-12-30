C++-এ Logical OR (||) হলো এমন একটি লজিক্যাল অপারেটর, যা দুটি শর্তের (condition) 
মধ্যে যেকোনো একটি true হলেই true ফেরত দেয়। এটি শুধু তখনই false দেয়, যখন দুটো শর্তই false হয়।

১. মূল নিয়মগুলো খাতায় গুছিয়ে 
  
রিটার্ন মান: C++-এ || সবসময় bool (true বা false) ফেরত দেয়।

Truth Table (সত্য সারণি):

true || true → true

true || false → true

false || true → true

false || false → false

Short-Circuiting (শর্ট-সার্কিট): বাম পাশের শর্ত true হলে C++ ডান পাশের শর্ত আর চেকই করে না—সরাসরি true ধরে নেয়।

0 আর Non-zero: সংখ্যা দিলে 0 মানে false, আর 0 ছাড়া যেকোনো সংখ্যা (যেমন 5, -2) মানে true।



  
২. উদাহরণ ১: সাধারণ শর্ত যাচাই (ভোট বা প্রবেশের অনুমতি)

#include <iostream>
using namespace std;

int main() {
    int age = 16;
    bool hasGuardian = true;

    if (age >= 18 || hasGuardian) {
        cout << "প্রবেশের অনুমতি আছে\n";
    } else {
        cout << "অনুমতি নেই\n";
    }

    return 0;
}

age >= 18 → 16 >= 18 → false।

প্রথমটা false হওয়ায় || ডান পাশে যাবে।

hasGuardian → true।

false || true → true → আউটপুট: প্রবেশের অনুমতি আছে।


৩. উদাহরণ ২: Short-Circuiting (ডান পাশ কেন চলে না?)

#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int y = 5;

    if (x == 10 || ++y > 5) {
        cout << "শর্ত সত্য\n";
    }

    cout << "y এর মান: " << y << "\n";
    return 0;
}


বাম পাশ x == 10 সত্য (true)।

||-এর শর্ট-সার্কিট নিয়মে ডান পাশের ++y > 5 আর evaluate হবে না।

তাই y বেড়ে 6 হয়নি—y এর মান: 5 প্রিন্ট হবে।



  
৪. উদাহরণ ৩: নিরাপদ গার্ড (Pointer / Empty check)

#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "";

    if (name.empty() || name[0] == 'A') {
        cout << "নাম ফাঁকা অথবা A দিয়ে শুরু\n";
    }

    return 0;
}

কেন দরকারি?
name ফাঁকা হলে name.empty() আগে true হয়; শর্ট-সার্কিটের কারণে name[0] আর পড়া হয় না, ফলে আউট-অফ-বাউন্ডস সমস্যা এড়ানো যায়।



৫. উদাহরণ ৪: std::string দিয়ে রোল চেক

#include <iostream>
#include <string>
using namespace std;

int main() {
    string role = "moderator";

    if (role == "admin" || role == "moderator") {
        cout << "Access Granted\n";
    } else {
        cout << "Access Denied\n";
    }

    return 0;
}



৬. খুব কমন ভুল: x == 1 || 2

int x = 5;
if (x == 1 || 2) { // ভুল প্যাটার্ন!
    // 2 একটি non-zero সংখ্যা (truthy), তাই এই if সবসময় সত্য হবে
}


সঠিক রূপ হলো: if (x == 1 || x == 2)।

নোট করার এক লাইন:
C++-এ || দুটি শর্তের অন্তত একটি true হলে true দেয়, বাম পাশ true হলে ডান পাশ স্কিপ করে, 
আর সংখ্যায় x == 1 || 2 না লিখে x == 1 || x == 2 লিখতে হয়।


Logical OR (|| বা or) — শর্ত যাচাইয়ের জন্য
এটি দুটি শর্তের মধ্যে যেকোনো একটি true হলেই true ফেরত দেয়; শুধু দুটিই false হলে false দেয়।

রিটার্ন টাইপ (C-এর সাথে পার্থক্য):

C-তে: || সবসময় int (1 বা 0) ফেরত দেয়।

C++-এ: || সবসময় bool (true বা false) ফেরত দেয়।


Alternative Keyword (or): C++-এ কোনো আলাদা হেডার ছাড়াই ||-এর বদলে সরাসরি or লেখা যায় (C-তে <iso646.h> লাগত)।

#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 0;
    cout << boolalpha;                // true/false হিসেবে প্রিন্ট করবে
    cout << (a || b) << '\n';         // true
    cout << (a or b) << '\n';         // true (C++-এ বিল্ট-ইন কীওয়ার্ড)
    return 0;
}



Short-Circuiting ও Sequence Point
বাম পাশ true হলে ডান পাশের অংশ মোটেও রান করে না।

#include <iostream>
using namespace std;

int main() {
    int x = 10, y = 5;
    if (x == 10 || ++y > 5) {
        // x == 10 সত্য হওয়ায় ++y চলবে না!
    }
    cout << "y = " << y << '\n';  // আউটপুট: 5 (6 নয়!)
    return 0;
}


নিরাপদ গার্ড (Pointer / Container):

if (ptr == nullptr || *ptr == 0) → ptr নাল হলে ক্র্যাশ থেকে বাঁচায়।

if (s.empty() || s[0] == 'A') → std::string ফাঁকা হলে আউট-অফ-বাউন্ডস অ্যাক্সেস আটকায়।


গুরুত্বপূর্ণ পার্থক্য (JS বনাম C++):

JS-এ "Cat" || "Dog" দিলে "Cat" বা "" || false দিলে false (মূল মান) আসে।

C++-এ || সবসময় bool (true / false) দেয়; তাই স্ট্রিং বা সংখ্যার ওপর || চালালে C++ সেগুলোকে bool-এ বদলে নেয় (খালি স্ট্রিং / 0 → false, বাকি সব → true)।

default/fallback-এর জন্য JS-এর মতো name || "Guest" C++-এ কাজ করে না—সেখানে name.empty() ? "Guest" : name ব্যবহার করতে হয়।


#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << boolalpha; // 1/0 এর বদলে true/false দেখাবে

    // ১. বেসিক ও truthy/falsy রূপান্তর (JS-এর মতো মূল মান নয়, C++-এ bool আসে)
    cout << (true || true) << '\n';            // true
    cout << (false || true) << '\n';           // true
    cout << (true || false) << '\n';           // true
    cout << (false || (3 == 4)) << '\n';       // false

    string cat = "Cat";
    string dog = "Dog";
    string emptyStr = "";
    string varObject = "Obj"; // JS-এর varObject-এর সমতুল্য নন-এম্পটি স্ট্রিং

    cout << (!cat.empty() || !dog.empty()) << '\n';   // true
    cout << (false || !cat.empty()) << '\n';          // true
    cout << (!cat.empty() || false) << '\n';          // true
    cout << (!emptyStr.empty() || false) << '\n';     // false
    cout << (false || !emptyStr.empty()) << '\n';     // false
    cout << (false || !varObject.empty()) << '\n';    // true

    // ২. console.log-এর সমতুল্য আউটপুট
    cout << (true || false) << '\n';                  // true
    cout << (false || false) << '\n';                 // false
    cout << (1 || 0) << '\n';                         // true
    cout << (1 || 2) << '\n';                         // true
    cout << (string("1") != "" || true) << '\n';      // true
    cout << (string("0") != "" || true) << '\n';      // true

    // ৩. তুলনামূলক শর্ত
    int num1 = 50;
    int num2 = 30;
    int num3 = 20;
    cout << (num1 > num2 || num3 < num1) << '\n';     // true

    const int a = 3;
    const int b = -2;
    cout << (a > 0 || b > 0) << '\n';                 // true

    // ৪. স্ট্রিং শর্ত
    string firstName = "Abdullah";
    string lastName = "Aziz";
    if ((firstName == "Arman") || (lastName == "Aziz")) {
        cout << "output true\n";
    }

    // ৫. ফাঁকা হলে ডিফল্ট ব্যাকআপ ("Guest") — JS-এর `name || "Guest"`-এর C++ রূপ
    string name = "";
    string userName = name.empty() ? "Guest" : name;
    cout << userName << '\n';                         // Guest

    return 0;
}


যে ২টি জায়গায় সরাসরি JS-এর মতো লেখা যায় না
  
"Cat" || "Dog": C++-এ std::string বা const char*-এর ওপর || চালালে bool ফলাফল আসে, "Cat" ফেরত আসে না।

name || "Guest": C++-এ empty() চেক করে ternary (? :) বা if/else দিয়ে ব্যাকআপ বসাতে হয়।

নোট করার এক লাইন:
C++-এ || দিয়ে fallback ভ্যালু (name || "Guest") হয় না—খালি স্ট্রিং চেকে name.empty() ? "Guest" : name ব্যবহার



মনে রাখার মূল পার্থক্য: C++-এ prompt() বা null/falsy fallback-এর মতো name || "Guest" কাজ করে না। 
তাই ইনপুটের জন্য cin / getline() ব্যবহার করতে হয়, আর ফাঁকা বা EOF/বাতিল অবস্থা ধরতে empty() এবং cin.fail() চেক করতে হয়।


১. বয়স বা Voter ID দিয়ে ভোটের যোগ্যতা

#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;
    string hasID;

    cout << "Enter your age: ";
    if (!(cin >> age)) {
        cout << "Invalid age input.\n";
        return 1;
    }

    cout << "Do you have voter ID? (yes/no): ";
    cin >> hasID;

    if (age >= 18 || hasID == "yes") {
        cout << "You can vote.\n";
    } else {
        cout << "You cannot vote.\n";
    }

    return 0;
}


২. নাম ফাঁকা হলে "Guest" দেখানো (JS-এর name || "Guest"-এর C++ রূপ)

#include <iostream>
#include <string>
using namespace std;

int main() {
    string userName;

    cout << "Enter name: ";
    // আগের cin >> এর পর buffer-এ থাকা '\n' থাকলে সেটা পরিষ্কার করতে:
    // cin.ignore();

    // শুধু Enter চাপলে "" আসে; EOF (Ctrl+D / Ctrl+Z) বা cancel-এর মতো অবস্থায় getline ব্যর্থ হয়
    if (!getline(cin, userName) || userName.empty()) {
        userName = "Guest";
    }

    cout << "Welcome, " << userName << '\n';
    return 0;
}


৩. নোটের সেই ৩টি কেস C++-এ কীভাবে মেলে?
"Abdullah" দিলে: userName.empty() মিথ্যা → Welcome, Abdullah।

কিছু না লিখে Enter ("") দিলে: userName.empty() সত্য → Welcome, Guest।

ইনপুট স্ট্রিম বন্ধ/বাতিল হলে (JS-এর Cancel / null-এর কাছাকাছি): !getline(cin, userName) সত্য → Welcome, Guest।

নোট করার এক লাইন:
C++-এ || দিয়ে fallback হয় না—getline()-এর সাথে !getline(...) || userName.empty() চেক করে "Guest" বসাতে হয়।



  
মনে রাখার মূল পার্থক্য: C++-এ prompt() বা JS-এর falsy fallback (userName || "Guest") নেই। তাই ইনপুটের জন্য cin / getline(), 
স্ট্রিং তুলনার জন্য == (with std::string), আর ফাঁকা ইনপুট ধরার জন্য empty() / cin.fail() ব্যবহার করতে হয়।

১. দুটি সংখ্যার মধ্যে অন্তত একটি positive কি না

#include <iostream>
using namespace std;

int main() {
    int num1, num2;

    cout << "Enter first number: ";
    if (!(cin >> num1)) return 1;

    cout << "Enter second number: ";
    if (!(cin >> num2)) return 1;

    if (num1 > 0 || num2 > 0) {
        cout << "At least one number is positive.\n";
    } else {
        cout << "Both numbers are zero or negative.\n";
    }

    return 0;
}


২. Role চেক (admin বা moderator)

#include <iostream>
#include <string>
using namespace std;

int main() {
    string role;

    cout << "Enter your role (admin/moderator/user): ";
    cin >> role;

    if (role == "admin" || role == "moderator") {
        cout << "Access Granted\n";
    } else {
        cout << "Access Denied\n";
    }

    return 0;
}


৩. ইনপুট ফাঁকা বা EOF হলে "Guest" দেখানো
(JS-এর displayName ভুলটি এখানে userBlank দিয়ে ঠিক করা হয়েছে।)

#include <iostream>
#include <string>
using namespace std;

int main() {
    string userName;

    cout << "Enter name: ";
    // আগের cin >> এর পর '\n' থাকলে: cin.ignore();

    if (!getline(cin, userName) || userName.empty()) {
        userName = "Guest";
    }

    string userBlank = userName;
    cout << "Welcome, " << userBlank << '\n';

    return 0;
}


৪. হার্ডকোডেড userName চেক ("" বা বাতিল/নাল অবস্থা)


#include <iostream>
#include <string>
using namespace std;

int main() {
    string userName = ""; // "Abdullah" দিয়েও চেক করতে পারেন

    if (userName.empty()) {
        cout << "User name Required\n";
    } else {
        cout << "Your name is " << userName << '\n';
    }

    return 0;
}

নোট করার এক লাইন:
JS-এর "" || "Guest"-এর জায়গায় C++-এ !getline(cin, s) || s.empty() দিয়ে ফাঁকা বা শেষ হওয়া ইনপুট ধরতে হয়।
