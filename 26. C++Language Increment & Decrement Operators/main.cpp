C++-এ Increment (++) এবং Decrement (--) হলো এমন দুটি অপারেটর যা কোনো ভেরিয়েবলের মানকে ১ করে বাড়ায় (++) অথবা ১ করে কমায় (--)।

এগুলোর সবচেয়ে গুরুত্বপূর্ণ দিক হলো বসার জায়গা (Prefix vs Postfix)—অপারেটরটি ভেরিয়েবলের আগে বসেছে নাকি পরে, তার ওপর ভিত্তি করে এক্সপ্রেশনের মান আলাদা হয়।


Pre-increment (++x)

ভেরিয়েবলের মান (x): আগে 1 বাড়ে।

এক্সপ্রেশন থেকে যে মান ফেরত আসে: বাড়ার পরের নতুন মান।


  
Post-increment (x++)

ভেরিয়েবলের মান (x): পরে 1 বাড়ে।

এক্সপ্রেশন থেকে যে মান ফেরত আসে: বাড়ার আগের পুরোনো মান।


   
Pre-decrement (--x)

ভেরিয়েবলের মান (x): আগে 1 কমে।

এক্সপ্রেশন থেকে যে মান ফেরত আসে: কমার পরের নতুন মান।


  
Post-decrement (x--)

ভেরিয়েবলের মান (x): পরে 1 কমে।

এক্সপ্রেশন থেকে যে মান ফেরত আসে: কমার আগের পুরোনো মান।


মনে রাখার সহজ কৌশল:

আগে ++ / -- (Pre) = আগে বদলাও, তারপর ব্যবহার করো।

পরে ++ / -- (Post) = আগে ব্যবহার করো, তারপর বদলাও।


সহজ উদাহরণ: Pre-increment (++x) বনাম Post-increment (x++)
  
#include <iostream>
using namespace std;
int main() {
  
    int x = 5;
    cout << ++x << "\n"; // 6 (আগে 5 থেকে 6 হয়েছে, তারপর প্রিন্ট)
    cout << x   << "\n"; // 6


  
    int y = 5;
    cout << y++ << "\n"; // 5 (আগে 5 প্রিন্ট হয়েছে, তারপর 6 হয়েছে)
    cout << y   << "\n"; // 6

    return 0;
}





সহজ উদাহরণ: Pre-decrement (--x) বনাম Post-decrement (x--)


#include <iostream>
using namespace std;

int main() {
    int a = 10;
    cout << --a << "\n"; // 9 (আগে 10 থেকে 9 হয়েছে, তারপর প্রিন্ট)
    cout << a   << "\n"; // 9

    int b = 10;
    cout << b-- << "\n"; // 10 (আগে 10 প্রিন্ট হয়েছে, তারপর 9 হয়েছে)
    cout << b   << "\n"; // 9

    return 0;
}





Assignment-এর সাথে
  
#include <iostream>
using namespace std;

int main() {
    int x = 3;
    int r1 = ++x; // x হয় 4, r1 হয় 4

    int y = 3;
    int r2 = y++; // r2 হয় 3, তারপর y হয় 4

    int z = 3;
    int r3 = --z; // z হয় 2, r3 হয় 2

    int w = 3;
    int r4 = w--; // r4 হয় 3, তারপর w হয় 2

    cout << r1 << " " << x << "\n"; // 4 4
    cout << r2 << " " << y << "\n"; // 3 4
    cout << r3 << " " << z << "\n"; // 2 2
    cout << r4 << " " << w << "\n"; // 3 2
    return 0;
}





অ্যারে (Array) ইনডেক্সিংয়ে ব্যবহার

#include <iostream>
using namespace std;

int main() {
    int nums[4] = {100, 200, 300, 400};
    int i = 0;

    cout << nums[i++] << "\n"; // 100 (আগে nums[0] নেয়, তারপর i হয় 1)
    cout << nums[i]   << "\n"; // 200 (এখন i = 1)
    cout << nums[++i] << "\n"; // 300 (আগে i হয় 2, তারপর nums[2] নেয়)

    return 0;
}




for লুপ ও কাউন্টারে ব্যবহার

#include <iostream>
using namespace std;

int main() {
    // ১ থেকে ৫ পর্যন্ত প্রিন্ট
    for (int i = 1; i <= 5; ++i) {
        cout << i << " ";
    }
    cout << "\n"; // 1 2 3 4 5

    // ৫ থেকে ১ পর্যন্ত উল্টো গণনা
    for (int i = 5; i >= 1; --i) {
        cout << i << " ";
    }
    cout << "\n"; // 5 4 3 2 1

    return 0;
}




যে ভুলগুলো এড়িয়ে চলবেন (খুব জরুরি)
একই লাইনে একই ভেরিয়েবল বারবার ++ / -- করবেন না:

// খারাপ / বিপজ্জনক অভ্যাস (Undefined Behavior হতে পারে):
// int x = 5;
// int y = x++ + ++x;
একই এক্সপ্রেশনে একই ভেরিয়েবলকে একাধিকবার বদলালে কম্পাইলারভেদে অপ্রত্যাশিত ফল আসতে পারে।


  


ধ্রুবক (Literal) বা const-এ ব্যবহার করা যায় না:

// ++5;          // Compile Error
// const int c = 5;
// c++;          // Compile Error




দশমিক (float / double)-এও কাজ করে:

double d = 2.5;
d++; // 3.5
--d; // 2.5


