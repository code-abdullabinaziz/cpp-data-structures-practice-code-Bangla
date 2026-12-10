C++-এ Operator Precedence (অপারেটর প্রিসিডেন্স) নির্ধারণ করে একটি এক্সপ্রেশনে

একাধিক অপারেটর থাকলে কোন অপারেটরের কাজ আগে হবে এবং কোনটির পরে হবে। 

আর যদি একই লেভেলের (সমান অগ্রাধিকারের) একাধিক অপারেটর পাশাপাশি থাকে, 

তবে কোন দিক থেকে কাজ শুরু হবে তা নির্ধারণ করে Associativity (অ্যাসোসিয়েটিভিটি)।



মূল ধারণা: Precedence বনাম Associativity

Precedence (অগ্রাধিকার): যেমন 10 + 5 * 2-এ * (গুণ)-এর প্রিসিডেন্স + (যোগ)-এর চেয়ে বেশি, তাই আগে 5 * 2 = 10 হয়, তারপর 10 + 10 = 20 হয় (ফলাফল 30 নয়)।

Associativity (দিকনির্দেশ): যদি একই প্রিসিডেন্সের অপারেটর থাকে—যেমন 20 / 4 * 2, 
  
তবে / এবং * দুটোই Left-to-Right (বাম থেকে ডানে) কাজ করে: আগে 20 / 4 = 5, তারপর 5 * 2 = 10। আবার a = b = 5 
  
এর মতো অ্যাসাইনমেন্ট অপারেটর Right-to-Left (ডান থেকে বামে) কাজ করে।




#include <iostream>

int main() {
    int a = 10 + 5 * 2;          // আগে 5 * 2 = 10, তারপর 10 + 10 = 20
    int b = (10 + 5) * 2;        // বন্ধনী ()-এর অগ্রাধিকার বেশি: 15 * 2 = 30

    bool check = 5 + 3 > 6 && 10 == 5 * 2;
    // ধাপ ১: 5 + 3 = 8 এবং 5 * 2 = 10 (Arithmetic আগে)
    // ধাপ ২: 8 > 6 (true) এবং 10 == 10 (true) (Comparison পরে)
    // ধাপ ৩: true && true -> true (Logical AND সবশেষে)

    int x, y;
    x = y = 25;                  // Right-to-Left: আগে y = 25, তারপর x = 25

    std::cout << "a: " << a << "\n";
    std::cout << "b: " << b << "\n";
    std::cout << "check: " << check << "\n";
    std::cout << "x: " << x << ", y: " << y << "\n";

    return 0;
}


বাস্তব কোডিং ও DSA-তে সাধারণ ফাঁদ এবং সমাধান
  
Bitwise অপারেটর (&, |, ^) বনাম Comparison (==, !=):==-এর প্রিসিডেন্স &-এর চেয়ে বেশি! 
তাই if (flags & MASK == 0) লিখলে কম্পাইলার আগে MASK == 0 করে ফেলে—
যা বড় বাগ তৈরি করে। সবসময় বন্ধনী দিয়ে if ((flags & MASK) == 0) লিখতে হয়।

std::cout << এর সাথে Ternary (?:) বা Bitwise অপারেটর:<<-এর প্রিসিডেন্স ?: বা ==-এর চেয়ে বেশি। তাই std::cout << (a > b ? a : b) << "\n";
এভাবে বন্ধনী না দিলে কম্পাইলার এরর দেবে।

Evaluation Order বনাম Precedence:
Precedence শুধু বলে কোন অপারেটর কার সাথে যুক্ত হবে (grouping), কিন্তু সাব-এক্সপ্রেশনগুলো মেমরিতে কোন ক্রমে ইভ্যালুয়েট হবে তা সবসময় নির্দিষ্ট নয়।
তাই একই ভেরিয়েবলে এক লাইনে একাধিক ++ (যেমন i++ + ++i) ব্যবহার করা Undefined Behavior—এটি এড়িয়ে চলতে হবে।

সবচেয়ে নিরাপদ অভ্যাস: জটিল এক্সপ্রেশনে সব লেভেল মুখস্থ রাখার বদলে স্পষ্টভাবে () (Parentheses) ব্যবহার করলে কোড পড়া সহজ হয় এবং ভুলের ঝুঁকি শূন্যে নেমে আসে।





সর্বোচ্চ (১ নম্বর) থেকে সর্বনিম্ন (১৭ নম্বর) ক্রম অনুযায়ী C++ Operator Precedence-এর লিস্ট দেওয়া হলো—অর্থাৎ 
ওপরের দিকের অপারেটরের কাজ আগে হবে, আর নিচের দিকের অপারেটরের কাজ পরে হবে:

Scope Resolution: :: (সবচেয়ে বেশি precedence)

Postfix Operators: a++, a--, (), [], ., ->

Unary & Prefix Operators: ++a, --a, +a, -a, !, ~, (type), *ptr, &var, sizeof

Pointer-to-Member: .*, ->*

Multiplicative (গুণ, ভাগ, ভাগশেষ): *, /, %

Additive (যোগ, বিয়োগ): +, -

Bitwise Shift (এবং I/O stream): <<, >>

Three-Way Comparison (Spaceship): <=>

Relational Comparison: <, <=, >, >=

Equality Comparison: ==, !=

Bitwise AND: &

Bitwise XOR: ^

Bitwise OR: |

Logical AND: &&

Logical OR: ||

Ternary Conditional ও Assignment: ?:, =, +=, -=, *=, /=, %=, <<=, >>=, &=, ^=, |=

Comma Operator: , (সবচেয়ে কম precedence)


() / Postfix → Unary (++, !, +, -) → * / % → + - → << >> → < > <= >= → == != → Bitwise (& → ^ → |) → Logical (&& → ||) → ?: → Assignment (=)

  
