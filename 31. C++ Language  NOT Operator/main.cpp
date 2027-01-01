C++-এ Logical NOT (!) হলো একটি unary অপারেটর (এটি শুধু একটি মানের ওপর কাজ করে)। 

এর কাজ একদম সোজা: মানটিকে উল্টে দেওয়া (true হলে false, আর false হলে true)।

C++-এ কোনো অতিরিক্ত হেডার ছাড়াই !-এর বদলে not কীওয়ার্ডও লেখা যায়। আর রিটার্ন টাইপ সবসময় bool (true বা false)।

true → bool অর্থ: true → !x: false → std::cout: 0

false → bool অর্থ: false → !x: true → std::cout: 1

0 / 0.0 / nullptr → bool অর্থ: false → !x: true → std::cout: 1

5 / -12 / 0.5 → bool অর্থ: true → !x: false → std::cout: 0

নোট করার এক লাইন:

C++-এ boolalpha না থাকলে !x সত্য হলে 1 আর মিথ্যা হলে 0 প্রিন্ট হয়।


C-এর সাথে ছোট্ট পার্থক্য: C-তে ! মূলত int (1 বা 0) দেয়; C++-এ এটি bool (true বা false) দেয়।

Precedence: !-এর অগ্রাধিকার খুব বেশি—unary পর্যায়ে পড়ে, তাই ==, !=, &&, || সবার আগে ! চলে।


উদাহরণ ১: bool উল্টানো ও not কীওয়ার্ড

  
#include <iostream>

int main() {
    bool isLoggedIn = false;
    bool isBanned = true;

    std::cout << std::boolalpha;
    std::cout << !isLoggedIn << "\n";        // true
    std::cout << not isLoggedIn << "\n";       // true
    std::cout << !isBanned << "\n";          // false

    return 0;
}




উদাহরণ ২: সংখ্যা (0 vs non-zero) ও nullptr


#include <iostream>

int main() {
    int zero = 0;
    int num = 42;
    int neg = -7;
    int* ptr = nullptr;

    std::cout << std::boolalpha;
    std::cout << !zero << "\n";  // true  (0 মানে false, উল্টে true)
    std::cout << !num << "\n";   // false (42 মানে true, উল্টে false)
    std::cout << !neg << "\n";   // false (-7 মানে true, উল্টে false)
    std::cout << !ptr << "\n";   // true  (nullptr মানে false, উল্টে true)

    return 0;
}



উদাহরণ ৩: তুলনার ফলাফল উল্টানো (ব্র্যাকেটের গুরুত্ব!)

#include <iostream>

int main() {
    int a = 10, b = 20;

    std::cout << std::boolalpha;
    // সঠিক: আগে (a == b) -> false, তারপর ! -> true
    std::cout << !(a == b) << "\n";  // true
    std::cout << (a != b)  << "\n";  // true (একই অর্থ, পড়তে আরও সহজ)

    // সতর্কতা: !a == b লিখলে (!a) আগে হবে -> false == 20 (কম্পাইল এরর/ভুল লজিক)
    return 0;
}



উদাহরণ ৪: std::string::empty() ও কন্টেইনার চেক

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string username = "Abdullah";
    std::vector<int> items = {10, 20};

    if (!username.empty()) {
        std::cout << "Username: " << username << "\n";
    }

    if (!items.empty()) {
        std::cout << "Items count: " << items.size() << "\n";
    }

    return 0;
}



উদাহরণ ৫: ইনপুট / Stream Guard (!std::cin)

#include <iostream>

int main() {
    int age = 0;
    std::cout << "Enter age: ";

    if (!(std::cin >> age)) {
        std::cout << "Invalid number input!\n";
        return 1;
    }

    std::cout << "Age is " << age << "\n";
    return 0;
}



উদাহরণ ৬: Guard Clause / Early Return (বাস্তব কোড)

#include <iostream>
#include <string>

void processToken(const std::string& token) {
    if (!(!token.empty() && token != "INVALID")) {
        std::cout << "Access denied\n";
        return;
    }
    std::cout << "Token accepted\n";
}

int main() {
    processToken("");
    processToken("INVALID");
    processToken("tok_999");
    return 0;
}



উদাহরণ ৭: Double NOT (!!) — bool-এ রূপান্তর

#include <iostream>

int main() {
    int count = 5;
    int emptyCount = 0;

    std::cout << std::boolalpha;
    std::cout << !!count << "\n";       // true
    std::cout << !!emptyCount << "\n";  // false

    // বাস্তবে static_cast<bool>(count) আরও পরিষ্কার
    std::cout << static_cast<bool>(count) << "\n"; // true
    return 0;
}



উদাহরণ ৮: && ও ||-এর সাথে মিশ্রণ (De Morgan's Law)

#include <iostream>

int main() {
    bool isBlocked = false;
    bool isExpired = true;

    std::cout << std::boolalpha;
    // !(A || B) সমান (!A && !B)
    std::cout << !(isBlocked || isExpired) << "\n";          // false
    std::cout << (!isBlocked && !isExpired) << "\n";         // false

    // !(A && B) সমান (!A || !B)
    std::cout << !(isBlocked && isExpired) << "\n";          // true
    std::cout << (!isBlocked || !isExpired) << "\n";         // true

    return 0;
}


C++-এ ! সবসময় bool (true / false) ফেরত দেয় (boolalpha ছাড়া 1 / 0)।

! 25 > 22-এর মতো জায়গায় precedence-এর কারণে ভুল হয়—তাই তুলনার সাথে সবসময় !(25 > 22) ব্র্যাকেট দেবেন।

JS-এর NaN বা undefined C++-এর সাধারণ bool নিয়মে নেই; তাই empty(), nullptr, বা std::optional দিয়ে মিলিয়ে নিতে হয়।





Boolean উল্টানো, !! ও De Morgan's Law

#include <iostream>
#include <string>

int main() {
    std::cout << std::boolalpha;

    bool isHappy = true;
    bool isRaining = false;
    std::cout << !isHappy << "\n";              // false
    std::cout << !isRaining << "\n";            // true

    // Falsy/zero/empty রূপান্তর (JS-এর "", 0, "Hello"-এর কাছাকাছি)
    int zero = 0;
    std::string emptyStr = "";
    std::string hello = "Hello";

    std::cout << (zero == 0) << "\n";           // true  (!0)
    std::cout << emptyStr.empty() << "\n";      // true  (!"")
    std::cout << !hello.empty() << "\n";        // true  (hello আছে)
    std::cout << hello.empty() << "\n";         // false (!"Hello")

    // Double NOT (!!) -> bool-এ রূপান্তর
    std::string name = "Abdullah";
    int age = 0;
    std::cout << !name.empty() << "\n";         // true  (!!name)
    std::cout << (age != 0) << "\n";            // false (!!age)

    // De Morgan's Law: !(A && B) == (!A || !B)
    bool isSunny = true;
    bool isWeekend = false;
    if (!isSunny || !isWeekend) {
        std::cout << "Stay home!\n";
    }

    int a = 3, b = -2;
    std::cout << !(a > 0 || b > 0) << "\n";     // false

    return 0;
}





Ternary (? :) দিয়ে "Guest" ব্যাকআপ


#include <iostream>
#include <string>

int main() {
    std::string userName = "";
    std::string displayName = userName.empty() ? "Guest" : userName;
    std::cout << displayName << "\n"; // Guest

    userName = "Abdullah";
    displayName = userName.empty() ? "Guest" : userName;
    std::cout << displayName << "\n"; // Abdullah

    return 0;
}




Precedence সতর্কতা (!(25 > 22) বনাম !25 > 22)

#include <iostream>

int main() {
    std::cout << std::boolalpha;

    std::cout << !true << "\n";          // false
    std::cout << !false << "\n";         // true
    std::cout << !(25 > 22) << "\n";     // false  (JS-এর ! 25 > 22-এর সূক্ষ্ম ফাঁদ এড়াতে ব্র্যাকেট)
    std::cout << !(25 < 22) << "\n";     // true

    int num1 = 10, num2 = 5;
    bool isNum1NotGreaterThanNum2 = !(num1 > num2);
    std::cout << isNum1NotGreaterThanNum2 << "\n"; // false

    return 0;
}



Toggle Switch, Cart, Password ও Club Guard


#include <iostream>
#include <string>
#include <vector>

int main() {
    // ১. Light switch toggle
    bool isLightOn = false;
    isLightOn = !isLightOn;
    std::cout << "Light is: " << (isLightOn ? "ON" : "OFF") << "\n"; // ON

    isLightOn = !isLightOn;
    std::cout << "Light is: " << (isLightOn ? "ON" : "OFF") << "\n"; // OFF

    // ২. Empty cart check
    std::vector<int> cartItems;
    if (cartItems.empty()) {
        std::cout << "আপনার কার্টটি খালি! কিছু কেনাকাটা করুন।\n";
    }

    // ৩. Password mismatch (!= দিয়ে পরিষ্কার)
    std::string password = "abc123";
    std::string confirmPassword = "abc456";
    if (password != confirmPassword) {
        std::cout << "পাসওয়ার্ড দুটি মেলেনি! আবার চেষ্টা করুন।\n";
    }

    // ৪. Loading state
    bool isLoading = false;
    std::string data = "Some secret info";
    if (!isLoading) {
        std::cout << "Data loaded: " << data << "\n";
    } else {
        std::cout << "Loading... Please wait.\n";
    }

    // ৫. Club access check
    int age = 20;
    bool hasTicket = false;
    bool isVIP = true;
    if (age >= 18 && (hasTicket || isVIP)) {
        std::cout << "Welcome to the club!\n";
    } else {
        std::cout << "Access Denied!\n";
    }

    return 0;
}



নোট করার এক লাইন:

C++-এ ! দিয়ে toggle, !isLoading, ও !(...) কাজ করে—কিন্তু খালি স্ট্রিং/কন্টেইনারে empty() এবং তুলনায় ব্র্যাকেট ব্যবহার করাই সবচেয়ে নিরাপদ।



Self-Check (খাতার সারাংশ)

!(x > 5 && y < 10)-এর সমতুল্য || রূপ: (x <= 5 || y >= 10) — De Morgan's Law অনুযায়ী !(A && B) মানে !A || !B, যেখানে !(x > 5) হলো x <= 5 এবং !(y < 10) হলো y >= 10।

if (x == 1 || 2) কেন বিপজ্জনক? এটি (x == 1) || 2 হিসেবে পড়া হয়; 2 সবসময় truthy/non-zero হওয়ায় শর্তটি সবসময় সত্য হয়ে যায়।

সঠিক রূপ: if (x == 1 || x == 2)।



  
২. Short-Circuit + Side Effects (if (a++ && b++) ও if (x || y++))
                                                              
JavaScript: বাম থেকে ডানে strict evaluation; short-circuit হলে ডান পাশ চলেই না। if (x || y++)-এ x truthy হলে y বাড়ে না।

C++ (C++17+): বাম থেকে ডানে strict evaluation; বামের side effect ডানের আগে sequenced হয়, আর short-circuit হলে ডান পাশ চলে না।

C (C11/C17+): বাম operand ডানের আগে sequenced হয়, কিন্তু একই এক্সপ্রেশনে একই ভেরিয়েবল দুবার বদলালে (a++ && a++ বা a + a++) undefined behavior-এর ঝুঁকি থাকে।

Dry-Run (a = 0, b = 5 দিয়ে if (a++ && b++)):

ধাপ ১: a++ পুরোনো মান 0 (falsy) দেয়, আর a বেড়ে 1 হয়ে যায়।

ধাপ ২: && short-circuit করে, তাই b++ চলে না এবং b থাকে 5।

ধাপ ৩: পুরো শর্ত false, কিন্তু a ইতিমধ্যে 1 হয়ে গেছে।

নিরাপদ অভ্যাস: if শর্তের ভেতর ++ না রেখে আগে আলাদা লাইনে হিসাব করুন।



  
৩. Truthy / Falsy-এর শেষ সীমানা (লিস্ট)
  
0: JS-এ falsy, C++-এ false — বৈধ 0 (index বা count) থাকলে !index ভুলভাবে অনুপস্থিত ধরে।

-0: JS-এ falsy, C++-এ false — চিহ্ন বা গ্রাফিক্স তুলনায় সূক্ষ্ম পার্থক্য ধরতে না পারলে বাগ হয়।

NaN: JS-এ falsy, C++-এ নেই (isnan দিয়ে চেক) — NaN == NaN মিথ্যা হওয়ায় ভুল validation নীরবে ছড়ায়।

"": JS-এ falsy, C++-এ empty() — শুধু স্পেস "   " থাকলে empty() false দেয়।

null: JS-এ falsy, C++-এ নেই (nullptr) — API/JSON-এ null আর 0 আলাদা না করলে ভুল হয়।

undefined: JS-এ falsy, C++-এ নেই — অনুপস্থিত key বা optional প্যারামিটারে ধরা পড়ে।

nullptr: C++-এ false — চেক না করে dereference করলে crash (segfault) হয়।

std::optional: C++-এ মান না থাকলে false — std::optional<bool> opt = false; হলে has_value() ও *opt আলাদা করে বুঝতে হয়।


৪. নিরাপদ প্যাটার্নের খাতার নোট

Range negation: !(x > 5 && y < 10) এর বদলে (x <= 5 || y >= 10) লিখুন।

Membership check: if (x == 1 || x == 2) ব্যবহার করতে হবে।

Optional bool check: if (flag.has_value() && !(*flag)) দিয়ে explicit false ধরতে হবে।

Side-effect আলাদা রাখা: আগে ++a বা মান আপডেট করুন, তারপর কন্ডিশন চেক করতে হবে।

খাতায় নোট করার এক লাইন: শর্তের ভেতর ++  রাখা যাবে না,  তুলনায় || দিয়ে সংখ্যা জোড়া দেওয়া যাবে না, 
আর std::optional-এ has_value() ও *opt আলাদা রাখতে হবে।
