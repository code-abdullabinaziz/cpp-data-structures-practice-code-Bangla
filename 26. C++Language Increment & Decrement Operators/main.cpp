C++-এ Increment (++) এবং Decrement (--) হলো এমন দুটি অপারেটর যা কোনো ভেরিয়েবলের মানকে ১ করে বাড়ায় (++) অথবা ১ করে কমায় (--)।

এগুলোর সবচেয়ে গুরুত্বপূর্ণ দিক হলো বসার জায়গা (Prefix vs Postfix)—অপারেটরটি ভেরিয়েবলের আগে বসেছে নাকি পরে, তার ওপর ভিত্তি করে এক্সপ্রেশনের মান আলাদা হয়।


  
মূল নিয়ম: Prefix বনাম Postfix (লিস্ট)


Pre-increment:

#include <iostream>

int main() {
    int num = 5;

    ++num; // আগে 1 বাড়ে (5 থেকে 6 হয়)

    std::cout << num << "\n"; // আউটপুট: 6

    return 0;
}




Post-increment (x++):

ভেরিয়েবলের মান (x): পরে 1 বাড়ে।

এক্সপ্রেশন থেকে যে মান ফেরত আসে: বাড়ার আগের পুরোনো মান।

  
#include <iostream>
int main() {
    int num = 5;

    num++; // আগে পুরোনো মান (5) ব্যবহার করে, তারপর 1 বাড়ে (5 থেকে 6 হয়)

    std::cout << num << "\n"; // আউটপুট: 6

    return 0;
}




Pre-decrement (--x):

ভেরিয়েবলের মান (x): আগে 1 কমে।

এক্সপ্রেশন থেকে যে মান ফেরত আসে: কমার পরের নতুন মান


#include <iostream>

int main() {
    int num = 5;

    --num; // আগে 1 কমে (5 থেকে 4 হয়)

    std::cout << num << "\n"; // আউটপুট: 4

    return 0;
}




Post-decrement (x--):

ভেরিয়েবলের মান (x): পরে 1 কমে।

এক্সপ্রেশন থেকে যে মান ফেরত আসে: কমার আগের পুরোনো মান।

#include <iostream>

int main() {
    // ১. Post-decrement উদাহরণ
    int num = 5;

    num--; // আগে পুরোনো মান (5) ব্যবহার করে, তারপর 1 কমে (5 থেকে 4 হয়)

    std::cout << num << "\n"; // আউটপুট: 4

    // ২. ভেরিয়েবলের সাথে ব্যবহার (সঠিক - মেমরিতে জায়গা আছে)
    int x = 5;
    x--; // মেমরিতে থাকা x-এর মান সরাসরি 5 থেকে 4 হলো
    std::cout << "x = " << x << "\n"; // 4

    // ৩. সরাসরি সংখ্যা বা কনস্ট্যান্টের সাথে ব্যবহার (ভুল - Compiler Error দেবে!)
    // 5--;        // Error: lvalue required as decrement operand
    // (x + 1)--;  // Error: lvalue required as decrement operand

    return 0;
}


মনে রাখার শর্টকাট

আগে ++ / -- = আগে বদলাও, তারপর ব্যবহার করো।

পরে ++ / -- = আগে ব্যবহার করো, তারপর বদলাও।

মেমরি ও ভেরিয়েবলের নোট
  
Increment (++) এবং Decrement (--) অপারেটর মূলত ভেরিয়েবলের সাথেই ব্যবহার করা হয়—
কারণ এগুলো মেমরিতে থাকা মানকে সরাসরি 1 করে বাড়ায় বা কমায়।

num বা x-এর মতো ভেরিয়েবলের RAM-এ নির্দিষ্ট ঠিকানা (lvalue) থাকে;
কিন্তু 5 বা x + 1-এর মতো এক্সপ্রেশনের মান সরাসরি বদলানো যায় না বলে C++-এ কম্পাইলার এরর দেয়।




#include <iostream>

int main() {
    int num = 5; // ভেরিয়েবল ডিক্লেয়ারেশন (শুরুর মান 5)

    ++num;       // Pre-increment (num হয় 6)
    num++;       // Post-increment (num হয় 7)
    --num;       // Pre-decrement (num হয় 6)
    num--;       // Post-decrement (num হয় 5)

    std::cout << num << "\n"; // আউটপুট প্রিন্ট: 5

    return 0;
}





সরাসরি আউটপুটে উদাহরণ (C++)

#include <iostream>

int main() {
    int x = 5;
    std::cout << ++x << "\n"; // 6 (আগে 5 -> 6, তারপর প্রিন্ট)
    std::cout << x << "\n";   // 6

    int y = 5;
    std::cout << y++ << "\n"; // 5 (আগে 5 প্রিন্ট, তারপর 5 -> 6)
    std::cout << y << "\n";   // 6

    int a = 10;
    std::cout << --a << "\n"; // 9 (আগে 10 -> 9, তারপর প্রিন্ট)
    std::cout << a << "\n";   // 9

    int b = 10;
    std::cout << b-- << "\n"; // 10 (আগে 10 প্রিন্ট, তারপর 10 -> 9)
    std::cout << b << "\n";   // 9

    return 0;
}

নোট করার এক লাইন
std::cout << ++x / --a → আগে মান বদলায়, তারপর প্রিন্ট হয়।

std::cout << y++ / b-- → আগে পুরোনো মান প্রিন্ট হয়, তারপর পরের লাইনের জন্য মান বদলায়।




  
post Increment: 


#include <iostream>

int main() {
    int num = 5;
    int test = num++;

    std::cout << test << "\n"; // 5
    std::cout << num << "\n";  // 6

    return 0;
}

test ভেরিয়েবল সম্পূর্ণ সচল এবং স্বাভাবিক; চাইলে পরে test দিয়ে যেকোনো কাজ বা হিসাব করা যাবে।

যে ভুল ধারণাটা হচ্ছে, তা হলো: "test-এ পুরোনো মান (5) আছে মানে সেটা 'অকেজো' বা 'তাৎক্ষণিক (temporary/dead)'।"
আসলে test একটা সাধারণ ভেরিয়েবল, যার ভেতর শুধু num++-এর রিটার্ন করা পুরোনো মান 5 জমা হয়েছে।

int num = 5; → num-এর মান 5।

int test = num++; → Post-increment হওয়ায়:

আগে num-এর পুরোনো মান 5 test-এ কপি হলো।

তারপর num বেড়ে 6 হলো।

std::cout << test << "\n"; → 5

std::cout << num << "\n"; → 6




#include <iostream>

int main() {
    int num = 5;
    int test = num++; // test = 5, num = 6

    int total = test + 10; // 15 (স্বাভাবিক হিসাব)
    test = test * 2;       // 10 (নতুন মানও বসানো যায়)
    test++;                // 11 (increment-ও কাজ করে)

    std::cout << total << " " << test << " " << num << "\n"; // 15 11 6

    return 0;
}

test দিয়ে পরের লাইনে কী কী করা যাবে
test কোনোভাবেই লক বা অকার্যকর নয়—যেমন:

আগের মান সংরক্ষণ: লুপ বা কাউন্টার বাড়ানোর আগে "আগে কী ছিল" সেটা ধরে রাখার জন্য test-এর মতো ভেরিয়েবলে রাখা হয়।

স্ন্যাপশট/ব্যাকআপ: num বদলে গেলেও test নিজের জায়গায় স্বাধীনভাবে মান ধরে রাখে (primitive সংখ্যা হওয়ায় দুটির মেমরি আলাদা)।

int test = num++;-এ test "পুরোনো মানের ভেরিয়েবল" হলেও তা অকেজো নয়—এটি স্বাধীন ভেরিয়েবল, তাই পরের লাইনে হিসাব, আপডেট বা ++ সবই করা যায়।


#include <iostream>

int main() {
    int amount = 5;

    std::cout << amount++ << "\n"; // 5
    std::cout << amount << "\n";   // 6

    return 0;
}




pre Increment: 


#include <iostream>

int main() {
    int num = 5;
    int test = ++num;

    std::cout << test << "\n"; // 6
    std::cout << num << "\n";  // 6

    return 0;
}

এই কোডে Pre-increment (++num) ব্যবহার করা হয়েছে—তাই আগের উদাহরণের (num++) উল্টো ঘটনা ঘটে: test এবং num দুটির মানই 6 হয়।


int num = 5; → num-এর শুরুর মান 5।

int test = ++num; → Pre-increment হওয়ায়:

আগে num বেড়ে 5 থেকে 6 হয়।

তারপর সেই নতুন মান 6 test-এ অ্যাসাইন হয়।

std::cout << test << "\n"; → 6

std::cout << num << "\n"; → 6

আগের num++-এর সাথে তুলনা
int test = num++; → test পায় আগের মান (5), তারপর num হয় 6 (test = 5, num = 6)।

int test = ++num; → num আগে হয় 6, তারপর test পায় নতুন মান (6) (test = 6, num = 6)।

নোট করার এক লাইন: int test = ++num;-এ আগে num আপডেট হয় (6), তারপর test সেই আপডেটেড মানই নেয়—তাই দুটোই সমান থাকে।




#include <iostream>

int main() {
    int amount = 5;
    int result = 2 + ++amount;

    std::cout << result << "\n"; // 8
    std::cout << amount << "\n"; // 6

    return 0;
}

result = 2 + ++amount উদাহরণ
++amount হলো Pre-increment—তাই যোগের (+) আগেই amount বেড়ে 6 হয়ে যায়, আর তারপর 2 + 6 = 8 হিসাব হয়।

int amount = 5; → শুরুতে amount = 5।

int result = 2 + ++amount; লাইনে:

প্রথমে ++amount চলে: amount 1 বেড়ে 6 হয় (এবং এই এক্সপ্রেশনের মান হয় 6)।

তারপর + অপারেটর চলে: 2 + 6 → 8।

সবশেষে = চলে: result-এ 8 বসে।

std::cout << result << "\n"; → 8।


  
তুলনার জন্য amount++ হলে কী হতো?

#include <iostream>

int main() {
    int amount = 5;
    int result = 2 + amount++; // আগে পুরোনো মান 5 নিয়ে 2 + 5 = 7, তারপর amount = 6

    std::cout << result << "\n"; // 7
    std::cout << amount << "\n"; // 6

    return 0;
}

নোট করার এক লাইন: 2 + ++amount-এ ++ আগে amount-কে 6 করে, তাই 2 + 6 = 8; আর 2 + amount++ হলে 2 + 5 = 7 হতো।



Post-decrement:

#include <iostream>

int main() {
    int num = 5;
    int test = num--;

    std::cout << test << "\n"; // 5
    std::cout << num << "\n";  // 4

    return 0;
}

এই কোডে Post-decrement (num--) ব্যবহার করা হয়েছে—তাই test পাবে পুরোনো মান 5, আর num কমে হবে 4।

int num = 5; → num-এর শুরুর মান 5।

int test = num--; → Post-decrement হওয়ায়:

আগে num-এর বর্তমান মান 5 কপি হয়ে test-এ বসে।

তারপর num 1 কমে 4 হয়।

std::cout << test << "\n"; → 5

std::cout << num << "\n"; → 4

আগের ++num-এর সাথে তুলনা
int test = ++num; → আগে বাড়ে (6), তারপর test = 6, num = 6।

int test = num--; → আগে test = 5 (পুরোনো মান), তারপর কমে num = 4।

নোট করার এক লাইন: int test = num--;-এ test পুরোনো মান (5) ধরে রাখে, 
আর num আপডেট হয়ে 4 হয় (test আগের মতোই স্বাধীন ভেরিয়েবল, তাই পরের লাইনে ব্যবহার করা যায়)।


result = 2 + amount-- উদাহরণ

#include <iostream>

int main() {
    int amount = 5;
    int result = 2 + amount--;

    std::cout << result << "\n"; // 7
    std::cout << amount << "\n"; // 4

    return 0;
}

ধাপে ধাপে ড্রাই-রান
শুরুতে amount = 5।

আগে পুরোনো মান নেয়: amount-- এক্সপ্রেশনের মান 5।

তারপর + চলে: 2 + 5 → 7 (result-এ বসে)।

সবশেষে amount কমে: amount হয় 4।

  

একনজরে ৪টির তুলনা (amount = 5, 2 + ... ধরে)
  
2 + ++amount → amount হয় 6, result হয় 8

2 + amount++ → result হয় 7, amount হয় 6

2 + --amount → amount হয় 4, result হয় 6

2 + amount-- → result হয় 7, amount হয় 4

নোট করার এক লাইন: 2 + --amount = 2 + 4 = 6; আর 2 + amount-- = 2 + 5 = 7 (দুটোতেই শেষে amount কমে 4 হয়)।




Pre-decrement:

  
#include <iostream>

int main() {
    int num = 5;
    int test = --num;

    std::cout << test << "\n"; // 4
    std::cout << num << "\n";  // 4

    return 0;
}

এই কোডে Pre-decrement (--num) ব্যবহার করা হয়েছে—তাই test এবং num দুটির মানই কমে 4 হয়।

int num = 5; → num-এর শুরুর মান 5।

int test = --num; → Pre-decrement হওয়ায়:

আগে num 1 কমে 5 থেকে 4 হয়।

তারপর সেই নতুন মান 4 test-এ অ্যাসাইন হয়।

std::cout << test << "\n"; → 4

std::cout << num << "\n"; → 4


  
চারটি অপারেটরের শেষ তুলনা (num = 5 ধরে)
int test = ++num; → test = 6, num = 6

int test = num++; → test = 5, num = 6

int test = --num; → test = 4, num = 4

int test = num--; → test = 5, num = 4

নোট করার এক লাইন: int test = --num;-এ আগে num কমে 4 হয়, তারপর test সেই নতুন মানই নেয়—তাই দুটোই 4 দেখায়।


result = 2 + --amount উদাহরণ

#include <iostream>

int main() {
    int amount = 5;
    int result = 2 + --amount;

    std::cout << result << "\n"; // 6
    std::cout << amount << "\n"; // 4

    return 0;
}

শুরুতে amount = 5।

আগে --amount চলে: amount 1 কমে 4 হয় (এক্সপ্রেশনের মান 4)।

তারপর + চলে: 2 + 4 → 6।

= দিয়ে result-এ 6 বসে।


  ১. একা থাকলে: একই কাজ
আলাদা লাইনে একা বসালে (num++; vs ++num;) কোনো পার্থক্য নেই; আসল পার্থক্যটা ধরা পড়ে তখনই, 
যখন এদের রিটার্ন ভ্যালু নিয়ে কাজ করতে গেলে (যেমন int test = num++;, std::cout << ++num;, বা arr[i++])।

#include <iostream>

int main() {
    int a = 5, b = 5;

    a++; // a = 6
    ++b; // b = 6

    std::cout << "a = " << a << ", b = " << b << "\n"; // 6 6

    return 0;
}

এখানে কোনো রিটার্ন ভ্যালু ধরা বা ব্যবহার করা হচ্ছে না, তাই দুটোই শুধু ভেরিয়েবলকে 1 বাড়িয়ে দেয়।



২. রিটার্ন ভ্যালু ব্যবহার করলে: আসল পার্থক্য
Prefix (++x, --x): আগে ভেরিয়েবল বদলায় → নতুন মান ফেরত দেয়।

Postfix (x++, x--): আগে পুরোনো মান ফেরত দেয় → তারপর ভেরিয়েবল বদলায়।


#include <iostream>

int main() {
    int x = 5;
    int r1 = x++; // r1 = 5 (পুরোনো মান), x = 6

    int y = 5;
    int r2 = ++y; // y = 6, r2 = 6 (নতুন মান)

    std::cout << "r1 = " << r1 << ", x = " << x << "\n"; // 5 6
    std::cout << "r2 = " << r2 << ", y = " << y << "\n"; // 6 6

    return 0;
}



৩. বাস্তবে পার্থক্যটা কোথায় বাগ তৈরি করে?

অ্যারে/লিস্ট ইনডেক্সে: arr[i++] আগে বর্তমান ইনডেক্সে পড়ে তারপর i বাড়ায়; arr[++i] আগে i বাড়িয়ে তারপর পড়ে।

কন্ডিশন/হিসাবে: if (count++ == 3) আর if (++count == 3) দুটির রেজাল্ট আলাদা হবে।

Side effect (নিজের মান বদলানো): Prefix ও Postfix দুটোতেই এক।

Return value (এক্সপ্রেশনের ফল): Prefix নতুন মান দেয়, Postfix পুরোনো মান দেয়।


#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {10, 20, 30, 40};
    int i = 0;

    std::cout << "arr[i++] = " << arr[i++] << ", i = " << i << "\n"; // 10, i হয় 1
    std::cout << "arr[++i] = " << arr[++i] << ", i = " << i << "\n"; // 30, i হয় 2

    int count = 2;
    if (count++ == 3) {
        std::cout << "count++ branch\n";
    } else {
        std::cout << "count++ was 2 before increment (now " << count << ")\n"; // 3
    }

    int count2 = 2;
    if (++count2 == 3) {
        std::cout << "++count2 branch (now " << count2 << ")\n"; // 3
    }

    return 0;
}




১. Assignment-এর সাথে ধাপে ধাপে

#include <iostream>

int main() {
    int x = 3;
    int r1 = ++x; // x হয় 4, r1 হয় 4

    int y = 3;
    int r2 = y++; // r2 হয় 3, তারপর y হয় 4

    int z = 3;
    int r3 = --z; // z হয় 2, r3 হয় 2

    int w = 3;
    int r4 = w--; // r4 হয় 3, তারপর w হয় 2

    std::cout << r1 << " " << x << "\n"; // 4 4
    std::cout << r2 << " " << y << "\n"; // 3 4
    std::cout << r3 << " " << z << "\n"; // 2 2
    std::cout << r4 << " " << w << "\n"; // 3 2

    return 0;
}


২. Array Indexing-এ উদাহরণ

#include <iostream>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> items = {"apple", "banana", "mango", "cherry"};
    int i = 0;

    std::cout << items[i++] << "\n"; // "apple"  (আগে items[0] নেয়, তারপর i হয় 1)
    std::cout << items[i] << "\n";   // "banana" (এখন i = 1)
    std::cout << items[++i] << "\n"; // "mango"  (আগে i হয় 2, তারপর items[2] নেয়)

    return 0;
}


৩. for লুপ ও কাউন্টারে উদাহরণ

#include <iostream>

int main() {
    // ১ থেকে ৫ পর্যন্ত
    for (int i = 1; i <= 5; i++) {
        std::cout << i << "\n"; // 1, 2, 3, 4, 5
    }

    // ৫ থেকে ১ পর্যন্ত উল্টো
    for (int i = 5; i >= 1; i--) {
        std::cout << i << "\n"; // 5, 4, 3, 2, 1
    }

    return 0;
}


৪. C++-এর বিশেষ আচরণ ও সতর্কতা (JavaScript-এর তুলনায়)
  
স্ট্রিং-এর সাথে ++ (Type Coercion নেই): JavaScript-এ সংখ্যার স্ট্রিং "10"-এর ওপর ++ চালালে Type Coercion হয়ে 11 হয়; 
কিন্তু C++-এ std::string বা স্ট্রিং লিটারালের ওপর ++ কাজ করে না (কম্পাইলার এরর দেয়)।

const-এ চলে না: const int c = 5; c++; দিলে C++-এ কম্পাইলার এরর দেবে, কারণ c-এর মান বদলানো যায় না।

Literal বা undefined-এ চলে না: ++5; দিলে lvalue required এরর আসবে (বাম পাশে ভেরিয়েবল থাকতে হবে)। 
C++-এ JS-এর মতো undefined ভ্যালু নেই; uninitialized ভেরিয়েবলে garbage মান থাকে।

একই লাইনে জটিল এক্সপ্রেশন এড়িয়ে চলুন: int n = 5; int res = n++ + ++n; — 
এমন কোড C++-এ Undefined Behavior (পড়া কঠিন এবং বাগ তৈরি করে); আলাদা লাইনে লিখলে ভুল কমে।


৫. Increment (++) ও Decrement (--) Syntax এবং উদাহরণ
Increment ++ operator:

Postfix a++

Prefix ++a

Decrement -- operator:

Postfix Decrement a--

Prefix Decrement --a


#include <iostream>

int main() {
    int r = 10;
    std::cout << r++ << "\n"; // 10
    std::cout << r << "\n";   // 11

    int m = 10;
    std::cout << ++m << "\n"; // 11
    std::cout << m << "\n";   // 11

    int a = 5;
    ++a; // a becomes 6
    a++; // a becomes 7
    --a; // a becomes 6
    a--; // a becomes 5
    std::cout << "a = " << a << "\n"; // 5

    // Unary Increment (++) Operator
    // Postfix
    int x = 12;
    int y = x++;
    std::cout << x << "\n"; // 13
    std::cout << y << "\n"; // 12

    // Prefix
    x = 10;
    y = ++x;
    std::cout << x << "\n"; // 11
    std::cout << y << "\n"; // 11

    // Unary Decrement (--) Operator
    x = 8;
    y = x--;
    std::cout << x << "\n"; // 7
    std::cout << y << "\n"; // 8

    x = 15;
    y = --x;
    std::cout << x << "\n"; // 14
    std::cout << y << "\n"; // 14

    return 0;
}



