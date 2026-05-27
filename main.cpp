#include <iostream>
#include <string>
#include <cmath> // För svårare övningar
#include <cstdint>
#include <iomanip>
#include <bitset>


void print_separator() {
    std::cout << "\n-------------------------------------------------------\n";
}

void ovning1()
    {

    std::cout << "\n==Uppgift 1==\n";
    std::cout << "Skapa två variabler av typen int. Tilldela dem värdena 12 och 7. Skriv ut deras summa, differens, produkt och heltalsdivision"<< std::fixed;
    int a = 12;
    int b = 7;
    std::cout << "int a: "<< a << " int b: "<< b << std::endl;
    std::cout << "Summa: " << a + b << std::endl;
    std::cout << "Differens: " << a - b << std::endl;
    std::cout << "Produkt: " << a * b << std::endl;
    std::cout << "Heltalsdivision: " << a / b << std::endl;
    }
void ovning2() {
    std::cout << "\n==Uppgift 2==\n";
    std::cout <<"Definiera en float-variabel a = 5.5f och en double-variabel b = 2.2. Beräkna och skriv ut (a * b) samt (a / b)." << std::endl;
    double a = 5.5f;
    double b = 2.2f;
    std::cout << "double a: "<< a << " double b: "<< b << std::endl;
    std::cout << "Produkt: " << (a * b) << std::endl;
    std::cout << "Heltalsdivision: " << (a / b) << std::endl;
}
void ovning3() {
    std::cout << "\n==Uppgift 3==\n";
    std::cout << "Använd en char-variabel för att lagra bokstaven 'Z'. Öka den med 1 och skriv ut resultatet (vilken tecken blir det?)." <<std::endl;
    char letter = 'Z';
     letter = letter+1;
   std::cout << " ASCII letter 91: " << letter << std::endl;

}
void ovning4() {
    std::cout << "\n==Uppgift 4==\n";
    std::cout << " Skapa en unsigned int-variabel med värdet 4294967295u (maxvärde för 32-bit). Subtrahera 10 och skriv ut resultatet." << std::endl;
    unsigned int a = 4294967295;
    unsigned int b = 10;

    std::cout << "unsigned int a: "<< a << " unsigned int b: "<< b << std::endl;
    std:: cout << "Differens: " << a - b << std::endl;
}
void ovning5() {
    std::cout << "\n==Uppgift 5==\n";
    std::cout << "Definiera två bool-variabler x = true och y = false. Skriv ut resultaten av x && y, `x" <<std::endl;
    bool x = true;
    bool y = false;

    // Logiska operationer
    std::cout << "x && y: " << (x && y) << std::endl;  // AND
    std::cout << "x || y: " << (x || y) << std::endl;  // OR
    std::cout << "!x: " << (!x) << std::endl;  // NOT
}
void ovning6() {
    std::cout << "\n==Uppgift 6==\n";
    std::cout <<"Skapa en short-variabel s = -30000. Multiplicera den med 2 och skriv ut resultatet (observera overflow)."<<std::endl;
    short s = -30000;
    s = s*2;
    std::cout << "s sker en overflow och roll over: " << s << std::endl;
}
void ovning7() {
    std::cout << "\n==Uppgift 7==\n";
    std::cout<<"Använd en long long-variabel för att lagra 9223372036854775807LL (maxvärde). Lägg till 1 och skriv ut vad som händer."<<std::endl;
    long long a = 9223372036854775807;
    a = a +1;
    std::cout <<"long long a: "<< a << std::endl;
}
void ovning8() {
    std::cout << "\n==Uppgift 8==\n";
    std::cout<<" Definiera en float-variabel c = 3.14f. Använd modulus-operatorn % på två int-värden (9 % 4) och skriv ut resultatet."<<std::endl;
    float c = 3.14f;
    int a = 9;
    int b = 4;
    std::cout << "int a: "<< a << " int b: "<< b << std::endl;
    std::cout << "Modulus av a och b(kan kallas padding det som uteblir): " << (a % b) << std::endl;
}
void ovning9() {
    std::cout << "\n==Uppgift 9==\n";
    std::cout<<"Skapa två double-variabler x = 1.0e-9 och y = 1.0e9. Multiplicera dem och skriv ut resultatet i vetenskaplig notation."<<std::endl;
    double x = 1.0e-9;
    double y = 1.0e9;
    double result = x * y;
    std::cout<<"x*y: " << (x*y) << std::endl;

    std::cout << std::scientific;  // för att få vetenskaplig notation
    std:: cout << "vetenskaplig notation: " << result << std::endl;
}
void ovning10() {
    std::cout << "\n==Uppgift 10==\n";
    std::cout<<"Definiera en char-array char str[] = ABC;. Använd aritmetiska operationer på dess element (str[0] + 1) och skriv ut de nya tecknen."<<std::endl;
    char str[] = "ABC";


    std::cout << "Nya tecken:" << std::endl;
    std::cout << "str[0] + 1: " << char(str[0] + 1) << std::endl; // 'A' -> 'B'
    std::cout << "str[1] + 2: " << char(str[1] + 2) << std::endl; // 'B' -> 'D'
    std::cout << "str[2] - 1: " << char(str[2] - 1) << std::endl; // 'C' -> 'B'
}
void ovning11() {
    std::cout << "\n==Uppgift 11==\n";
    std::cout<<"Skapa en unsigned char-variabel med värdet 255. Lägg till 1 och skriv ut resultatet (overflow)."<<std::endl;

    unsigned char a = 255;
    a = a + 1;
    std::cout << "unsigned char a: "<< static_cast<int>(a) << std::endl;
}
void ovning12() {
    std::cout << "\n==Uppgift 12==\n";
    std::cout<<"Definiera en int-variabel a = -5 och en unsigned int-variabel b = 10. Utför a + b och skriv ut resultatet (typkonvertering)."<<std::endl;
    int a = -5;
    unsigned int b = 10;
    auto resultat = a+b;    // a konverteras automatisk till unsigned
    std::cout << "int a: "<< a << " int b: "<< b << std::endl;
    std::cout <<"automatisk konvertering a : "<< resultat<< std::endl;
}
void ovning13() {
    std::cout << "\n==Uppgift 13==\n";
    std::cout<<"Använd bit-wise operatorer: definiera uint8_t mask = 0b00101101;. Beräkna mask & 0b00001111, `mask"<<std::endl;

    uint8_t mask = 0b00101101;
    uint8_t result = mask & 0b00001111;
    std::cout << "Resultatet: 0b" << std::bitset<8>(result) << std::endl;
}
void ovning14() {
    std::cout << "\n==Uppgift 14==\n";
    std::cout<<"Skapa en float-variabel p = -0.0f. Använd std::signbit(p) (C++) eller jämför med 0.0f för att avgöra tecknet och skriv ut resultatet."<<std::endl;
    float p = -0.0f;
    if (std::signbit(p)) {
        std::cout << "p är negativt (inklusive -0.0)" << std::endl;
    } else {
        std::cout << "p är positivt" << std::endl;
    }
}
void ovning15() {
    std::cout << "\n==Uppgift 15==\n";
    std::cout << "Definiera två int-variabler x = 8, y = 3. Beräkna och skriv ut både heltalsdivision (x / y) och resten (x % y). "<< std:: endl;
    int x = 8;
    int y = 3;

    // Heltalsdivision
    int division = x / y; // 8 / 3 = 2

    // Rest (modulus)
    int remainder = x % y; // 8 % 3 = 2

    std::cout << "Heltalsdivision x / y: " << division << std::endl;
    std::cout << "Rest x % y: " << remainder << std::endl;
}
void ovning16() {
    std::cout << "\n==Uppgift 16==\n";
    std::cout<<"Skapa en double-variabel pi = 3.141592653589793. Använd +=, =, *=, /= för att successivt ändra värdet med 1.0. Skriv ut varje steg."<<std::endl;
    double pi = 3.141592653589793;

    std::cout << std::fixed << std::setprecision(15);
    std::cout << "Ursprungligt värde: " << pi << std::endl;

    // Använd +=
    pi += 1.0;
    std::cout << "Efter pi += 1.0: " << pi << std::endl;

    // Använd =
    pi = 3.141592653589793; // återställ
    std::cout << "Efter pi = 3.141592653589793: " << pi << std::endl;

    // Använd *=
    pi *= 1.0;
    std::cout << "Efter pi *= 1.0: " << pi << std::endl;

    // Använd /=
    pi /= 1.0;
    std::cout << "Efter pi /= 1.0: " << pi << std::endl;
}
void ovning17() {
    std::cout << "\n==Uppgift 17==\n";
    std::cout<<" Definiera en bool-variabel flag = false. Använd den i ett uttryck med && och "<<std::endl;
    bool flag = false;

    // Exempel på AND (&&)
    bool result_and = flag && true;   // false && true = false

    // Exempel på OR (||)
    bool result_or = flag || true;    // false || true = true

    std::cout << std::boolalpha; // skriver ut true/false istället för 1/0
    std::cout << "flag && true: " << result_and << std::endl;
    std::cout << "flag || true: " << result_or << std::endl;
}
void ovning18() {
    std::cout << "\n==Uppgift 18==\n";
    std::cout<<"Skapa en signed char-variabel med värdet = -128,subtrahera med 1 resultatet (under-flöde)."<<std::endl;
    signed char j = -128;
    j = j-1;
    std::cout << "underflow: " << static_cast<int>(j) << std::endl;
}
void ovning19() {
    std::cout << "\n==Uppgift 19==\n";
    std::cout<<"Definiera en float-variabel -128 . nanVal = std::numeric_limits<float>::quiet_NaN(); . Kontrollera om den är NaNmedstd::isnan och skriv ut resultatet."<<std::endl;
    float nanVal = std::numeric_limits<float>::quiet_NaN();

    // Kontrollera om värdet är NaN
    if (std::isnan(nanVal)) {
        std::cout << "nanVal är NaN" << std::endl;
    } else {
        std::cout << "nanVal är inte NaN" << std::endl;
    }
}
void ovning20() {
    std::cout << "\n==Uppgift 20==\n";
    std::cout<<"Skapa två variabler: int a = 5; och int b = 10; . Byt deras värden utan en temporär variabel genom att använda aritmetiska operationer (a - b; a = a - b; ). Skriv ut de nya värdena.a = a + b; b ="<<std::endl;
    int a = 5;
    int b = 10;

    std::cout << "Före byte: a = " << a << ", b = " << b << std::endl;

    // Byt värden utan temporär variabel
    a = a + b; // a = 5 + 10 = 15
    b = a - b; // b = 15 - 10 = 5
    a = a - b; // a = 15 - 5 = 10

    std::cout << "Efter byte: a = " << a << ", b = " << b << std::endl;
}


int main()
{
    // Kör alla lätta övningar
    ovning1();
    ovning2();
    ovning3();
    ovning4();
    ovning5();
    ovning6();
    ovning7();
    ovning8();
    ovning9();
    ovning10();
    ovning11();
    ovning12();
    ovning13();
    ovning14();
    ovning15();
    ovning16();
    ovning17();
    ovning18();
    ovning19();
    ovning20();

    print_separator();

    // Kör alla medel övningar


    print_separator();

    // Kör alla svåra övningar


    std::cout << "\n========= ÖVNINGAR SLUTFÖRDA! =========" << std::endl;
    return 0;
}