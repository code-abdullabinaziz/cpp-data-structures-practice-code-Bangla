সি++ (C++) ল্যাঙ্গুয়েজে Unary + Operator হলো এমন একটি অপারেটর যা কেবল একটি অপারেন্ডের (Operand) ওপর কাজ করে। 
গণিতে কোনো সংখ্যার সামনে প্লাস চিহ্ন যেভাবে ব্যবহার করি, এটি ঠিক সেভাবেই কাজ করে।

সাধারণত আমরা দুটি সংখ্যার যোগ করতে + ব্যবহার করি (যেমন: 5 + 3), একে বলা হয় Binary Operator।
কিন্তু যখন এই + চিহ্নটি শুধুমাত্র একটি সংখ্যার আগে বসে, তখন একে বলা হয় Unary + Operator।

উদাহরণ: +x বা +10

Unary + Operator কোনো সংখ্যার মানের কোনো পরিবর্তন করে না।
     
যদি সংখ্যাটি পজিটিভ হয়, তবে সেটি পজিটিভই থাকে।

যদি সংখ্যাটি নেগেটিভ হয়, তবে সেটি নেগেটিভই থাকে।

সি (C) বা সি++ (C++) ল্যাঙ্গুয়েজ গাণিতিক চিহ্নের ক্ষেত্রে 
+ ও + মিলে +
+ ও - মিলে -
- ও - মিলে +

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = -20;

    int result1 = +a; // a এর মান ১০-ই থাকবে
    int result2 = +b; // b এর মান -২০-ই থাকবে (পরিবর্তন হবে না)

    cout << "Value of result1: " << result1 << endl;
    cout << "Value of result2: " << result2 << endl;

    return 0;
}


#include <iostream>

int main() {
    int a = 10;
    int b = -20;

    int result1 = +a; // a এর মান 10-ই থাকবে
    int result2 = +b; // b এর মান -20-ই থাকবে (পরিবর্তন হবে না)

    std::cout << "Value of result1: " << result1 << "\n";
    std::cout << "Value of result2: " << result2 << "\n";

    return 0;
}




#include <iostream>

int main() {
    int a = 10;
    int b = -20;

    int result1 = +a; // a এর মান ১০-ই থাকবে
    int result2 = +b; // b এর মান -২০-ই থাকবে (পরিবর্তন হবে না)

    std::cout << "Value of result1: " << result1 << "\n";
    std::cout << "Value of result2: " << result2 << "\n";

    return 0;
}




int a = 10;
int b = -20;

int result1 = +a; // a এর মান 10-ই থাকবে
int result2 = +b; // b এর মান -20-ই থাকবে (পরিবর্তন হবে না)





#include <iostream>
#include <typeinfo> // টাইপ চেক করার জন্য

using namespace std;

int main() {
    char x = 'A';

    cout << "Size of x: " << sizeof(x) << " byte" << endl;     // output: 1
    cout << "Size of +x: " << sizeof(+x) << " bytes" << endl; // output: 4
    
    // মান কিন্তু একই আছে, শুধু টাইপ বদলে গেছে
    cout << "Value of x: " << x << endl;   // দেখাবে: A
    cout << "Value of +x: " << +x << endl; // দেখাবে: 65 (যেহেতু int হয়ে গেছে)

    return 0;
}


#include <iostream>
#include <typeinfo> // টাইপ চেক করার জন্য

int main() {
    char x = 'A';

    std::cout << "Size of x: " << sizeof(x) << " byte\n";      // output: 1
    std::cout << "Size of +x: " << sizeof(+x) << " bytes\n";  // output: 4
    
    // মান কিন্তু একই আছে, শুধু টাইপ বদলে গেছে
    std::cout << "Value of x: " << x << "\n";    // দেখাবে: A
    std::cout << "Value of +x: " << +x << "\n";  // দেখাবে: 65 (যেহেতু int হয়ে গেছে)

    return 0;
}





#include <iostream>

int main() {
    char x = 'A'; // ASCII মান 65

    std::cout << "Size of x: " << sizeof(x) << " byte\n";
    std::cout << "Size of +x: " << sizeof(+x) << " bytes\n";

    std::cout << "Value of x: " << x << "\n";
    std::cout << "Value of +x: " << (+x) << "\n";

    return 0;
}

পর্দার আড়ালে সি++ এর একটি গোপন নিয়ম কাজ করছে, যাকে বলা হয় "Integral Promotion"।

১. sizeof(x) কেন ১?
     
এখানে x হলো একটি char টাইপ ভেরিয়েবল। সি++ এ একটি char মেমোরিতে সাধারণত ১ বাইট (1 byte) জায়গা নেয়। 
     
তাই sizeof(x) সরাসরি ১ আউটপুট দেয়। এটা পানির মতো পরিষ্কার।


     
২. sizeof(+x) কেন ৪? (আসল রহস্য)
     
এখানেই খেলাটা বদলে যায়। সি++ এর নিয়ম অনুযায়ী, যখন কোনো ছোট ডেটা টাইপের (যেমন: char বা short) 
     
ওপর কোনো গাণিতিক অপারেটর (যেমন: +, -, * ইত্যাদি) ব্যবহার করা হয়, 
     
তখন কম্পিউটার হিসাব করার সুবিধার জন্য ওই মানটিকে অটোমেটিক int টাইপে রূপান্তর করে নেয়।

x এর মান হলো 'A' (যার আসকি বা ASCII ভ্যালু ৬৫)।

যখন লিখা হল +x, কম্পিউটার ভাবলো: "আচ্ছা, আমার ওপর একটা গাণিতিক অপারেটর কাজ করছে। তাহলে এখন আর ছোট char থাকবো না, আমি পূর্ণাঙ্গ int হয়ে যাবো।"

তখন ওই ৬৫ মানটি একটি ইন্টিজার (Integer) হিসেবে গণ্য হয়।




১. Unary + আসলে কী করে?
     
সংখ্যায় রুপান্তর / মান অপরিবর্তিত রাখা:
     
সংখ্যা (int, float, double) বা <Expansion term="char">একক অক্ষরের ডেটা টাইপ</Expansion>-
     
এর আগে + দিলে মানের চিহ্ন বদলায় না—ধনাত্মক থাকলে ধনাত্মকই থাকে,
     
ঋণাত্মক থাকলে ঋণাত্মকই থাকে (+x মানে x অপরিবর্তিত)।



     
Integral Promotion:

ছোট পূর্ণসংখ্যা টাইপ (যেমন char, signed char, unsigned char, short) বা unscoped enum-এর আগে + দিলে 
     
C++ সেগুলোকে <Expansion term="int">সাধারণ পূর্ণসংখ্যা ডেটা টাইপ</Expansion> বা unsigned int-এ উন্নীত করে।

     
Pointer থেকে void*-এ রূপান্তর:

কোনো অবজেক্ট পয়েন্টারের আগে + দিলে তা void*-এ রূপান্তরিত হয় (ফাংশন পয়েন্টারে নয়)।

যেহেতু কম্পিউটারে একটি int সাধারণত ৪ বাইট (4 bytes) জায়গা নেয়, তাই sizeof(+x) লিখলে সে আর ১ দেখায় না, বরং ইন্টিজারের সাইজ অর্থাৎ ৪ দেখায়।

char একা থাকলে সে ১ বাইট। কিন্তু তার সাথে কোনো অপারেটর (+, - ইত্যাদি) বসলেই সে "প্রমোশন" পেয়ে বড় হয়ে int হয়ে যায়। আর int মানেই হলো ৪ বাইট।


#include <iostream>

int main() {
    int pos = 25;
    int neg = -15;
    double pi = 3.14;

    std::cout << "+pos = " << (+pos) << "\n";
    std::cout << "+neg = " << (+neg) << "\n";
    std::cout << "+pi  = " << (+pi)  << "\n";

    char ch = 'A'; // ASCII মান 65
    std::cout << "ch directly: " << ch << "\n";
    std::cout << "+ch (promoted to int): " << (+ch) << "\n";

    return 0;
}


আউটপুট ব্যাখ্যা:

+pos এবং +neg আগের চিহ্ন ও মান ঠিক রেখে যথাক্রমে 25 এবং -15 দেখায়।

std::cout << ch সরাসরি 'A' অক্ষর প্রিন্ট করে, কিন্তু std::cout << (+ch) unary +-এর integral promotion-এর কারণে 'A'-এর ASCII 65 সংখ্যা হিসেবে দেখায়।

৩. বাস্তব ব্যবহার ও সীমাবদ্ধতা
     
char বা uint8_t সংখ্যা হিসেবে প্রিন্ট করতে: uint8_t (যা সাধারণত unsigned char-এর উপনাম) 
     
সরাসরি std::cout দিয়ে প্রিন্ট করলে সংখ্যা না এসে অক্ষর বা ফাঁকা দেখাতে পারে; +val দিলে তা সংখ্যা হিসেবে প্রিন্ট হয়।

পজিটিভ চিহ্ন জোর করে দেখাতে নয়: +x লিখলে আউটপুটে + চিহ্ন যুক্ত হয় না
     
+ চিহ্নসহ প্রিন্ট করতে <Expansion term="std::showpos">সংখ্যা প্রিন্ট করার সময় সামনে + চিহ্ন দেখানোর ফ্ল্যাগ</Expansion> বা std::format ব্যবহার করতে হয়।

Operator Overloading: কাস্টম class বা struct-এ operator+() ওভারলোড করে unary +-এর নিজস্ব আচরণ সংজ্ঞায়িত করা যায়।

৪. std:: এবং \n ব্যবহারের নোট
<iostream>-এর cout ও endl ব্যবহারে std:: লিখলে গ্লোবাল নেমস্পেস দূষণ এড়ানো যায়।

নতুন লাইনের জন্য std::endl-এর বদলে \n ব্যবহার করলে অপ্রয়োজনীয় <Expansion term="buffer flush">বাফারে জমে থাকা আউটপুট

জোর করে আউটপুট ডিভাইসে পাঠানোর প্রক্রিয়া</Expansion> না ঘটায় দ্রুত কাজ করে।



     
C++-এ abs() (std::abs)
     
C-তে int-এর জন্য abs(), long-এর জন্য labs(), আর দশমিকের জন্য fabs() আলাদাভাবে মনে রাখতে হতো।
     
C++-এ std::abs() ওভারলোড করা—তাই একই std::abs() ফাংশন int, long, long long, float, double—সবগুলোর জন্যই কাজ করে!


#include <iostream>
#include <cmath>    // float, double সহ সব ওভারলোডের জন্য সবচেয়ে নিরাপদ
#include <cstdlib>  // পূর্ণসংখ্যার জন্য

int main() {
    int a = -20;
    double b = -3.75;

    std::cout << std::abs(a) << '\n'; // 20
    std::cout << std::abs(b) << '\n'; // 3.75
    return 0;
}
