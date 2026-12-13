#include <iostream>
using namespace std;
int main(){
    int a = 10, b = 3;
    cout << "Addition = " << a + b << endl;
    cout << "Subtraction = " << a - b << endl;
    cout << "Multiplication = " << a * b << endl;
    cout << "Division = " << a / b << endl;
    cout << "Modulus = " << a % b << endl;
    return 0;
}




#include <iostream>

int main() {
    int a = 10, b = 3;
    std::cout << "Addition = " << a + b << "\n";
    std::cout << "Subtraction = " << a - b << "\n";
    std::cout << "Multiplication = " << a * b << "\n";
    std::cout << "Division = " << a / b << "\n";
    std::cout << "Modulus = " << a % b << "\n";
    return 0;
}

Addition = 13
Subtraction = 7
Multiplication = 30
Division = 3
Modulus = 1









C++ এ গাণিতিক হিসাব-নিকাশ করার জন্য Arithmetic Operators (গাণিতিক অপারেটর) ব্যবহৃত হয়। 
এগুলো যোগ (+), বিয়োগ (-), গুণ (*), ভাগ (/), এবং ভাগশেষ (%) নির্ধারণে ব্যবহৃত হয়। 


এগুলো প্রধানত দুটি ভেরিয়েবলের ওপর কাজ করে (Binary Operators)

যোগ (+): দুটি সংখ্যার যোগফল নির্ণয় করে। যেমন: (10 + 5 = 15).
বিয়োগ (-): প্রথম সংখ্যা থেকে দ্বিতীয় সংখ্যা বিয়োগ করে। যেমন: (10 - 5 = 5).
গুণ (*): দুটি সংখ্যার গুণফল নির্ণয় করে। যেমন: (10 * 5 = 50).
ভাগ (/): প্রথম সংখ্যাকে দ্বিতীয় সংখ্যা দ্বারা ভাগ করে ভাগফল বের করে। পূর্ণসংখ্যার (int) ক্ষেত্রে এটি শুধু ভাগফলের পূর্ণ অংশ রাখে.
মডুলাস/ভাগশেষ (%): ভাগের পর ভাগশেষ (remainder) কত থাকে তা নির্ধারণ করে। এটি শুধুমাত্র পূর্ণসংখ্যার (int) ক্ষেত্রে কাজ করে.

শূন্য দ্বারা ভাগ (Division by Zero): কোনো সংখ্যাকে ০ (শূন্য) দিয়ে ভাগ করলে প্রোগ্রাম ক্র্যাশ (crash) করবে.

দশমিক ভাগ: যদি double বা float টাইপ ব্যবহার করা হয়, তবে ভাগের সঠিক দশমিক ফলাফল পাওয়া যাবে.

#include <iostream>
using namespace std;
int main() {
    int a = 10, b = 5;
    int sum = a + b;

    cout << "Sum = " << sum;
    return 0;
}


#include <iostream>

int main() {
    int a = 10, b = 5;
    int sum = a + b;

    std::cout << "Sum = " << sum << "\n";
    return 0;
}






#include <iostream>
using namespace std;
int main() {
    int a = 10, b = 5;
    int sub = a - b;

    cout << "Subtraction = " << sub;
    return 0;
}

#include <iostream>

int main() {
    int a = 10, b = 5;
    int sub = a - b;

    std::cout << "Subtraction = " << sub << "\n";
    return 0;
}





#include <iostream>
using namespace std;
int main() {
    int a = 10, b = 5;
    int mul = a * b;

    cout << "Multiplication = " << mul;
    return 0;
}

#include <iostream>

int main() {
    int a = 10, b = 5;
    int mul = a * b;

    std::cout << "Multiplication = " << mul << "\n";
    return 0;
}





#include <iostream>
using namespace std;
int main() {
    int a = 10, b = 5;
    int div = a / b;

    cout << "Division = " << div;
    return 0;
}

#include <iostream>

int main() {
    int a = 10, b = 5;
    int div = a / b;

    std::cout << "Division = " << div << "\n";
    return 0;
}





#include <iostream>
using namespace std;
int main() {
    int a = 10, b = 3;
    int mod = a % b;

    cout << "Modulus = " << mod;
    return 0;
}

#include <iostream>

int main() {
    int a = 10, b = 3;
    int mod = a % b;

    std::cout << "Modulus = " << mod << "\n";
    return 0;
}

% → শুধু integer এর জন্য কাজ করে



C এবং C++ উভয় ভাষাতেই % (Modulus / Remainder) অপারেটর শুধু Integer অপারেন্ডের জন্য কাজ করে।


C এবং C++-এ %-এর নিয়ম
    
দুটি অপারেন্ডই int (বা অন্যান্য integer টাইপ) হলে: ঠিকভাবে কাজ করে এবং ভাগশেষ দেয়। যেমন: 10 % 3 → 1।

যেকোনো একটি অপারেন্ড float বা double হলে: C এবং C++ দুটোতেই Compilation Error আসবে (যেমন: invalid operands to binary % (have 'double' and 'int'))।


দশমিক সংখ্যার ভাগশেষ লাগলে?
    
C ভাষায়: <math.h> হেডার যুক্ত করে fmod(10.5, 3) ব্যবহার করতে হয়।

C++ ভাষায়: <cmath> হেডার যুক্ত করে std::fmod(10.5, 3) ব্যবহার করতে হয়।




#include <iostream>
int main(){
 int mangoPrice = 40;
 int applePrice = 20;
 std::cout<< "Mango-Price = " <<mangoPrice <<" Apple-Price = " <<applePrice <<" Addition is: " <<mangoPrice + applePrice <<"\n";
 
 std::cout<< "Mango-Price = " <<mangoPrice <<" Apple-Price = " <<applePrice <<" Subtraction is: " <<mangoPrice - applePrice <<"\n";

  std::cout<< "Mango-Price = " <<mangoPrice <<" Apple-Price = " <<applePrice <<" Multiplication is: " <<mangoPrice * applePrice <<"\n";

  std::cout<< "Mango-Price = " <<mangoPrice <<" Apple-Price = " <<applePrice <<" Division is: " <<mangoPrice / applePrice <<"\n";

  std::cout<< "Mango-Price = " <<mangoPrice <<" Apple-Price = " <<applePrice <<" Modulus is: " <<mangoPrice % applePrice <<"\n";
  return 0;
}



#include <iostream>
int main() {
    int mango_price = 40;
    int apple_price = 20;

    std::cout << "Mango = " << mango_price << ", Apple = " << apple_price << " | Sum = " << (mango_price + apple_price) << '\n';
    std::cout << "Mango = " << mango_price << ", Apple = " << apple_price << " | Difference = " << (mango_price - apple_price) << '\n';
    std::cout << "Mango = " << mango_price << ", Apple = " << apple_price << " | Product = " << (mango_price * apple_price) << '\n';
    std::cout << "Mango = " << mango_price << ", Apple = " << apple_price << " | Quotient = " << (mango_price / apple_price) << '\n';
    std::cout << "Mango = " << mango_price << ", Apple = " << apple_price << " | Remainder = " << (mango_price % apple_price) << '\n';
    return 0;
}
