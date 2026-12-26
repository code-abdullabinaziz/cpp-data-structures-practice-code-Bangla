C++ Operator Precedence (অপারেটর অগ্রাধিকার) হলো সেই নিয়ম, যা ঠিক করে একটি এক্সপ্রেশনে একাধিক অপারেটর থাকলে
কোন অপারেটরটি আগে কাজ করবে। গণিতের BODMAS-এর মতোই, কিন্তু প্রোগ্রামিংয়ে অপারেটর অনেক বেশি বলে এর একটি নির্দিষ্ট ক্রম আছে।

সহজ কথায়: precedence বেশি হলে সেটি আগে হিসাব হয়; 
আর দুটির precedence সমান হলে Associativity (বাম থেকে ডানে বা ডান থেকে বামে) ঠিক করে কোনটা আগে হবে।


C++ Operator Precedence-এর ক্রমটি (উঁচু থেকে নিচু) পরিষ্কার লিস্ট আকারে নিচে দেওয়া হলো:

ধাপ ১: (), [], ., -> — প্যারেন্থেসিস, অ্যারে ইনডেক্স, মেম্বার অ্যাক্সেস | Associativity: Left-to-right

ধাপ ২: ++, -- (prefix), !, unary + / - — increment/decrement, sign | Associativity: Right-to-left

ধাপ ৩: *, /, % — গুণ, ভাগ, ভাগশেষ | Associativity: Left-to-right

ধাপ ৪: +, - — যোগ, বিয়োগ | Associativity: Left-to-right

ধাপ ৫: <, <=, >, >= — তুলনা | Associativity: Left-to-right

ধাপ ৬: ==, != — সমতা পরীক্ষা | Associativity: Left-to-right

ধাপ ৭: &&, || — লজিক্যাল AND, OR | Associativity: Left-to-right

ধাপ ৮: =, +=, -= — অ্যাসাইনমেন্ট | Associativity: Right-to-left

  

উদাহরণ ক: * বনাম +

#include <iostream>

int main() {
    int result = 2 + 3 * 4; // * এর precedence বেশি, তাই আগে 3 * 4 = 12, তারপর 2 + 12 = 14
    std::cout << result << "\n"; // 14
    return 0;
}

ড্রাই-রান: 3 * 4 → 12 → 2 + 12 → 14।



  
উদাহরণ খ: ব্র্যাকেট () দিয়ে নিয়ন্ত্রণ

#include <iostream>

int main() {
    int result = (2 + 3) * 4; // () সবচেয়ে আগে, তাই 2 + 3 = 5, তারপর 5 * 4 = 20
    std::cout << result << "\n"; // 20
    return 0;
}



উদাহরণ গ: ++ বনাম + (আগের আলোচনার সাথে মিলিয়ে)

#include <iostream>

int main() {
    int amount = 5;
    int result = 2 + ++amount; // ++amount আগে চলে: amount = 6, তারপর 2 + 6 = 8

    std::cout << result << "\n"; // 8
    std::cout << amount << "\n"; // 6
    return 0;
}



উদাহরণ ঘ: == বনাম &&

#include <iostream>

int main() {
    int a = 5, b = 5, c = 0;
    bool ok = (a == b) && (c > 0); // == আগে চলে (true && false) -> false
    std::cout << ok << "\n"; // 0
    return 0;
}




১. Statement, Expression ও Operator Precedence (C++)

int num = 2 + 3; → statement

2 + 3 → complete expression

C++ নোট: JavaScript-এ ** (exponentiation) অপারেটর আছে,
  
কিন্তু C++-এ ** নেই—পাওয়ারের জন্য <cmath>-এর std::pow(2, 3) ব্যবহার করতে হয়। এছাড়া C++-এ === নেই (শুধু == ও !=)।

Unary + নোট: C++-এ +age1 (যদি age1 স্ট্রিং হয়) টাইপ বদলে সংখ্যা বানায় না; স্ট্রিংকে সংখ্যায় নিতে std::stoi(age1) ব্যবহার করতে হয়।


#include <iostream>
#include <string>
#include <cmath>

int main() {
    int num = 2 + 3; // statement
    2 + 3;           // complete expression

    // Operator Precedence
    std::cout << (2 + 3 * 4) << "\n";  // 14

    int num2 = (10 + 5) * 2; // 30
    std::cout << num2 << "\n";

    int num3 = 10 / 5 * 2; // 4
    std::cout << num3 << "\n";

    int num4 = 3 * 2 + 4; // 10
    std::cout << num4 << "\n";

    int num5 = 3 + 2 - 4; // 1 (same precedence, left to right)
    std::cout << num5 << "\n";

    int num6 = 3 * 2 / 3; // 2 (same precedence, left to right)
    std::cout << num6 << "\n";

    int num7 = (3 + 2) * (5 + 2); // 35
    std::cout << num7 << "\n";

    int num8 = 3 + 2 * 5 + 2; // 17 (আগে 2*5=10, তারপর 3+10+2 = 17)
    std::cout << num8 << "\n";

    std::string age1 = "20";
    std::string age2 = "30";
    int age = std::stoi(age1) + std::stoi(age2); // C++-এ string -> int
    std::cout << age << "\n"; // 50

    int x = 10 + 5 * 2;       // 20 (multiplication before addition)
    int y = (10 + 5) * 2;     // 30 (parentheses first)
    int z = 100 / 50 * 3;     // 6  (division and multiplication left-to-right)
    int a = 5 * 2 + 10 / 2;   // 15 (multiplication and division first, then addition)
    std::cout << x << " " << y << " " << z << " " << a << "\n";

    std::cout << (3 + 10 * 2) << "\n";   // 23
    std::cout << (3 + (10 * 2)) << "\n"; // 23 (parentheses here are superfluous)
    std::cout << ((3 + 10) * 2) << "\n"; // 26 (parentheses change the order)

    int result = 10 + 5 * 2; // 20 (আগে 5 * 2 = 10, তারপর 10 + 10 = 20)
    std::cout << result << "\n";

    int result2 = (10 + 5) * 2; // 30 (আগে ব্র্যাকেটের কাজ 10 + 5 = 15, তারপর 15 * 2 = 30)
    std::cout << result2 << "\n";

    double result3 = 5 * std::pow(2, 3); // 40 (আগে 2^3 = 8, তারপর 5 * 8 = 40)
    std::cout << result3 << "\n";

    // যখন && (AND) এবং || (OR) একসাথে ব্যবহার করা হয়, তখন && এর কাজ আগে হয়
    bool result4 = true || false && false;
    std::cout << std::boolalpha << result4 << "\n"; // true

    int p, q, r;
    p = q = r = 5 + 5;
    std::cout << p << " " << q << " " << r << "\n"; // 10 10 10

    return 0;
}


২. সাধারণ Precedence ক্রম (C++ সংস্করণে)
() — Parentheses (সবচেয়ে আগে)

std::pow(a, b) — Power (<cmath>, C++-এ ** নেই)

*, /, % — Multiplication, Division, Remainder

+, - — Addition, Subtraction

<, <=, >, >= — Relational Operators

==, != — Equality (C++-এ === নেই)

&& — Logical AND

|| — Logical OR

=, +=, -= — Assignment (সবচেয়ে শেষে)



৩. Logical Operator Precedence (!, &&, ||)

C++-এও লজিক্যাল অপারেটরগুলোর কাজের ধারাবাহিকতা একই ক্রমে চলে:

! (Logical NOT): এর ক্ষমতা সবচেয়ে বেশি। এটি সবার আগে কাজ করে।

&& (Logical AND): এটি দ্বিতীয় অবস্থানে থাকে।

|| (Logical OR): এর ক্ষমতা সবচেয়ে কম। এটি সবার শেষে কাজ করে।


#include <iostream>

int main() {
    bool result = true || false && !false;
    std::cout << std::boolalpha << result << "\n"; // true

    // ধাপ ১ (! এর কাজ): !false -> true  =>  true || false && true
    // ধাপ ২ (&& এর কাজ): false && true -> false  =>  true || false
    // ধাপ ৩ (|| এর কাজ): true || false -> true

    // যদি || এর কাজ আগে চান, তবে () ব্যবহার করতে হবে:
    bool result_grouped = (true || false) && !false;
    std::cout << result_grouped << "\n"; // true

    return 0;
}


num8-এ 3 + 2 * 5 + 2 আসলে 17 হয় (আগের JS কমেন্টে 15 লেখা ছিল); আর C++-এ ** ও === নেই।
