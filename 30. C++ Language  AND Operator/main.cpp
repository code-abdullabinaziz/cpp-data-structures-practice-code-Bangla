C++-এ && (Logical AND) হলো একটি লজিক্যাল অপারেটর, যা দুটি শর্ত বা এক্সপ্রেশনের মধ্যে সবগুলো true হলেই true ফেরত দেয়; 
অন্তত একটিও false হলে false

সবগুলো true হলে এটি বাম থেকে ডানে (left-to-right) মূল্যায়ন করে এবং সবার শেষের (ডানদিকের) শর্তটি true কি না তা যাচাই করে চূড়ান্ত true ফেরত দেয়।
JavaScript বা Python-এর মতো && এখানে "banana" বা 20-এর মতো কোনো আসল ভ্যালু ফেরত দেয় না—রিটার্ন টাইপ সবসময় bool (true বা false)।

মূল নিয়ম ও Truth Table
  
C বনাম C++: C-তে && int (1 / 0) দেয়; C++-এ এটি bool (true / false) দেয়।

Alternative Keyword: C++-এ কোনো হেডার ছাড়াই &&-এর বদলে and কীওয়ার্ডও লেখা যায়।

Sequence Point / Order: বাম পাশের এক্সপ্রেশন আগে সম্পূর্ণ evaluate হয়, তারপর ডান পাশ শুরু হয়।

true && true → true (ডান পাশ চলে: হ্যাঁ)

true && false → false (ডান পাশ চলে: হ্যাঁ)

false && true → false (ডান পাশ চলে: না — short-circuit)

false && false → false (ডান পাশ চলে: না — short-circuit)

বাম পাশ false হলে C++ সেখানেই থেমে false দেয়; বাম পাশ true হলেই কেবল ডান পাশ যাচাই করে।


২. সবগুলো true হলে কীভাবে কাজ করে? (বাম থেকে ডানে ট্রেস)
  
ধরুন লেখা আছে: cond1 && cond2 && cond3

বাম দিক থেকে শুরু: প্রথমে cond1 চেক হয়। true হলে পরের ধাপে যায়।

মাঝখানের ধাপ: cond2 চেক হয়। true হলে পরের ধাপে যায়।

ডান দিকের শেষ ধাপ: cond3 চেক হয়। সবগুলোই true হওয়ায় পুরো এক্সপ্রেশনের ফলাফল হয় true।


#include <iostream>

int check(const char* label, bool value) {
    std::cout << "Evaluating " << label << "\n";
    return value ? 1 : 0;
}

int main() {
    std::cout << std::boolalpha;

    bool all_true = check("A", true) && check("B", true) && check("C", true);
    std::cout << "Result: " << all_true << "\n";

    bool stops_early = check("X", true) && check("Y", false) && check("Z", true);
    std::cout << "Result: " << stops_early << "\n";

    return 0;
}


all_true-এ A → B → C তিনটাই বাম থেকে ডানে চলবে, তারপর true আসবে।

stops_early-এ X (true) → Y (false) পর্যন্ত গিয়েই থেমে যাবে; Z আর চলবেই না।



  
৩. Short-Circuiting ও Safe Guard
বাম পাশ false হলে ডান পাশ স্কিপ হয়—তাই pointer বা length চেক করার সময় এটি ক্র্যাশ ঠেকায়:

#include <iostream>
#include <string>

int main() {
    const int* ptr = nullptr;

    // ptr == nullptr মিথ্যা হলেই কেবল *ptr পড়বে; এখানে বাম পাশ false তাই ডান পাশ নিরাপদ
    if (ptr != nullptr && *ptr > 0) {
        std::cout << "Positive value\n";
    } else {
        std::cout << "Null or non-positive\n";
    }

    std::string name = "Abdullah";
    if (!name.empty() && name.size() >= 3 && name.size() <= 20) {
        std::cout << "Valid name\n";
    }

    return 0;
}


৪. Precedence (|| ও = এর সাথে সম্পর্ক)
  
&&-এর অগ্রাধিকার ||-এর চেয়ে বেশি: a || b && c মানে a || (b && c)।

Assignment (=) এর চেয়ে &&-এর অগ্রাধিকার বেশি: তবে if ((x = cond1 && cond2)) এভাবে ব্র্যাকেট দিয়ে রাখলে পড়া সহজ হয়।

ভুল প্যাটার্ন: if (x == 1 && 2) কম্পাইল হলেও 2 সবসময় non-zero (true); সঠিক রূপ হলো if (x == 1 && y == 2) বা if (x == 1 || x == 2)।



C++-এ && কখনো "Items" বা 0-এর মতো আসল ভ্যালু ফেরত দেয় না—সবসময় bool (true/false) দেয়। আর ??, ?., 
বা &&=-এর মতো JS-এর অপারেটরগুলো C++-এ নেই, তাই সেগুলোর জায়গায় if / std::optional / ternary ব্যবহার করতে হয়।


১. Range / Permission Check

#include <iostream>

int main() {
    int age = 20;
    bool isAdult = age >= 18;
    bool isVerified = true;

    if (isAdult && isVerified) {
        std::cout << "Access granted\n";
    }
    return 0;
}




২. Method Call Guard (Callable / Function Pointer চেক)

#include <iostream>
#include <functional>
#include <string>

int main() {
    std::function<void(const std::string&)> onSubmit = [](const std::string& data) {
        std::cout << "Submitted: " << data << "\n";
    };

    std::string formData = "profile_v1";

    // ফাংশন থাকলে তবেই কল হবে (JS-এর onSubmit && onSubmit(formData)-এর সমতুল্য)
    if (onSubmit) {
        onSubmit(formData);
    }

    return 0;
}


৩. Precedence (|| বনাম &&) ও Mixing

#include <iostream>

int main() {
    std::cout << std::boolalpha;

    // && এর অগ্রাধিকার || এর চেয়ে বেশি -> true || (false && false) -> true
    std::cout << (true || false && false) << "\n";

    // C++-এ ?? বা &&= নেই; তাই ব্র্যাকেট দিয়ে স্পষ্ট শর্ত লেখা নিরাপদ
    int a = 0;
    int b = 10;
    bool cond = (a != 0 ? a : b) > 0 && true;
    std::cout << cond << "\n"; // true

    return 0;
}




৪. সূক্ষ্ম ফাঁদগুলোর C++ রূপ
ক) 0 হারিয়ে যাওয়া (UI / Label bug)


#include <iostream>
#include <string>

int main() {
    int items = 0;

    // C++-এ items && "Items" ভুল টাইপ/অর্থ দেয় না, কিন্তু count চেক করতে > 0 ব্যবহার করাই পরিষ্কার
    std::string label = (items > 0) ? "Items" : "No items";
    std::cout << label << "\n"; // No items

    return 0;
}




খ) Optional Chaining (?.)-এর বদলে নিরাপদ চেক

#include <iostream>
#include <optional>
#include <string>

struct Profile {
    std::optional<std::string> email;
};

struct User {
    std::optional<Profile> profile;
};

int main() {
    User user{Profile{std::optional<std::string>{"abdullah@example.com"}}};

    if (user.profile.has_value() && user.profile->email.has_value()) {
        std::cout << *user.profile->email << "\n";
    }

    return 0;
}




গ) Side-effect Guard (if ব্যবহার করাই ভালো)

bool cond = true;
if (cond) {
    // doSomething();
}



ঘ) Logical Assignment (&&=)-এর C++ রূপ

int x = 5;
int y = 20;

// JS-এর `x &&= y`-এর কাছাকাছি লজিক: x non-zero হলে তবেই y বসাবে
if (x != 0) {
    x = y;
}
std::cout << x << "\n"; // 20



৫. C++ বনাম JS/Python (এক লাইনে)
C++: && সবসময় bool (true/false) দেয়; ??, ?., &&= নেই।

JS / Python (and): প্রথম falsy মান (সব truthy হলে শেষেরটা) ফেরত দেয়।

নোট করার এক লাইন:
C++-এ && শুধু true/false দেয়—guard বা fallback-এর জন্য if (ptr && ...), std::optional, বা ternary (? :) ব্যবহার করতে হয়।




JS-এ && প্রথম falsy মান (সব truthy হলে শেষের মান) ফেরত দেয়।

C++-এ && সবসময় bool (true / false) ফেরত দেয়—"Lit" বা 20-এর মতো মূল মান ফেরত দেয় না।

C++-এ prompt() নেই, তাই ইনপুটের জন্য std::cin / std::getline() ব্যবহার করা হয়েছে।


১. Truthy/Falsy ও && বনাম || (C++ রূপ)

#include <iostream>
#include <string>

int main() {
    std::cout << std::boolalpha;

    // JS-এ সব truthy হলে শেষ মান আসত; C++-এ সবসময় bool (true/false) আসে
    std::cout << (true && true) << "\n";                         // true
    std::cout << (1 && 2 && 3) << "\n";                          // true
    std::cout << (std::string("Apple") != "" &&
                  std::string("Mango") != "" &&
                  std::string("Lit") != "") << "\n";           // true
    std::cout << (true && std::string("Ready") != "") << "\n";   // true

    // Falsy উদাহরণগুলোর C++ রূপ
    std::cout << (0 && true) << "\n";                            // false
    std::cout << (false && true) << "\n";                        // false
    std::cout << (std::string("") != "" && true) << "\n";        // false

    // তুলনা
    int a1 = 3, b2 = -2;
    std::cout << (a1 > 0 && b2 > 0) << "\n";                     // false

    return 0;
}




২. Basic && শর্ত ও if / else


#include <iostream>

int main() {
    int num1 = 50, num2 = 30, num3 = 20;
    std::cout << std::boolalpha << (num1 > num2 && num2 > num3) << "\n"; // true

    int a = 5, b = 10, c = 15;
    if (a < b && b < c && a < c) {
        std::cout << "Conditions met.\n";
    }

    int age = 25;
    bool hasLicense = true;
    if (age >= 18 && hasLicense) {
        std::cout << "Eligible to drive.\n";
    }

    int score = 70;
    bool passedExam = false;
    if (score > 60 && passedExam) {
        std::cout << "Passed the course.\n";
    } else {
        std::cout << "Did not pass the course.\n";
    }

    return 0;
}




৩. Concert Entry ও Name Length Validation

#include <iostream>
#include <string>

int main() {
    bool hasTicket = true;
    int age = 20;
    bool isSober = true;

    if (hasTicket && age >= 18 && isSober) {
        std::cout << "Welcome to the Concert!\n";
    } else {
        std::cout << "Sorry, you cannot enter.\n";
    }

    std::string userName;
    std::cout << "Enter your name: ";
    if (std::getline(std::cin, userName) && !userName.empty()) {
        std::size_t len = userName.length();
        if (len >= 8 && len <= 40) {
            std::cout << "Valid Name\n";
        } else {
            std::cout << "Invalid Name! Length must be between 8 and 40.\n";
        }
    } else {
        std::cout << "You cancelled your name.\n";
    }

    return 0;
}




৪. Login / Role Check (Cleaner & Professional Versions)

#include <iostream>
#include <string>

int main() {
    std::string userName;
    int password = 0;

    std::cout << "Enter your user name: ";
    std::cin >> userName;

    std::cout << "Enter your password: ";
    if (!(std::cin >> password)) {
        std::cout << "You are Moderator\n";
        return 0;
    }

    // Cleaner version
    std::string userAccess = (userName == "Abdullah" && password == 19971)
        ? "Admin"
        : "Moderator";
    std::cout << "You are " << userAccess << "\n";

    // Professional / direct version
    if (userName == "Abdullah" && password == 19971) {
        std::cout << "You are Admin\n";
    } else {
        std::cout << "You are Moderator\n";
    }

    return 0;
}




৫. Credential Check, && Result ও Assignment inside if

#include <iostream>
#include <string>

int main() {
    std::string userName = "Abdullah";
    std::string userRole = "Admin";

    if (userName == "Abdullah" && userRole == "Admin") {
        std::cout << "Hello " << userName << "\n";
    } else {
        std::cout << "Invalid Credential!\n";
    }

    // C++-এ && এর ফল bool (0 বা 1), JS-এর মতো 0 বা "Aziz" নয়
    bool result = (2 != 0) && (0 != 0) && (5 != 0);
    std::cout << result << "\n"; // 0

    bool num = (5 != 0) && (6 != 0) && (7 != 0);
    std::cout << num << "\n";    // 1

    std::string first = "Abdullah";
    std::string last = "Aziz";
    bool test = !first.empty() && !last.empty();
    std::cout << std::boolalpha << test << "\n"; // true

    // JS-এর `if (test2 = userName1 && userRole2)`-এর C++ রূপ
    std::string userName1 = "Abcd";
    std::string userRole2 = "Admin";
    bool test2 = false;

    if ((test2 = (!userName1.empty() && !userRole2.empty()))) {
        std::cout << "Hello " << test2 << "\n";
    } else {
        std::cout << "Invalid Credential!\n";
    }

    return 0;
}




৬. Amount Range Check (0–100)

#include <iostream>

int main() {
    int amount = 0;
    std::cout << "Enter your number (0-100): ";

    if (!(std::cin >> amount)) {
        std::cout << "Invalid Amount\n";
        return 1;
    }

    // নিরাপদ ক্রম: আগে 0-100 এর বাইরের মান বাদ দেওয়া
    if (amount < 0 || amount > 100) {
        std::cout << "Invalid Amount\n";
    } else if (amount >= 90 && amount <= 100) {
        std::cout << "Amount is too High\n";
    } else {
        std::cout << "Amount is too Low\n";
    }

    // আপনার শেষের JS ভার্সনের মতো ক্রম (সতর্কতা: -5 দিলে এখানে "Low" আসবে)
    if (amount >= 90 && amount <= 100) {
        std::cout << "Amount is High\n";
    } else if (amount < 90) {
        std::cout << "Amount is Low\n";
    } else {
        std::cout << "Invalid Amount\n";
    }

    return 0;
}


নোট করার এক লাইন:
C++-এ && সবসময় true/false দেয়, আর 0-100 রেঞ্জ চেকে আগে amount < 0 || amount > 100 ধরাই সবচেয়ে নিরাপদ।
