#include<stdio.h>
int main()
{
    int c;
    printf("Enter Any ASCII Value :");
    scanf("%d",&c);
    printf("The Required Character is %c.",c);
    return 0;
}

//ASCII IS A AMERICAN STANDARD CODE FOR INFORMATION INTERCHANGE.
//1.Unicode:
//Unicode is a character encoding standard that aims to cover all the characters and symbols from all the world's writing systems. It provides a unique code point for each character, including emojis and special characters, and supports various encodings like UTF-8, UTF-16, and UTF-32.

//UTF-8 (Unicode Transformation Format - 8-bit):
///UTF-8 is a variable-width character encoding that can represent all Unicode characters. It uses 8-bit code units and is widely used for encoding text on the internet. It's backward-compatible with ASCII, making it a popular choice for encoding multilingual text.

//UTF-16 (Unicode Transformation Format - 16-bit):
//UTF-16 is another Unicode encoding that uses 16-bit code units. It can represent the entire Unicode character set and is commonly used in languages with a larger character set, such as Chinese and Japanese.

//UTF-32 (Unicode Transformation Format - 32-bit):
//UTF-32 uses 32-bit code units to represent Unicode characters. It provides a fixed-width encoding and is not as space-efficient as UTF-8 but simplifies character indexing.

//EBCDIC (Extended Binary Coded Decimal Interchange Code):
//EBCDIC is an encoding used in early mainframe computers. It uses 8-bit or 16-bit codes to represent characters and control characters. It is less common today but still used in some legacy systems.

//ISO-8859 (Latin) Encodings:
//The ISO-8859 series includes various character encodings for different languages and regions, such as ISO-8859-1 (Latin-1) for Western European languages. These encodings are 8-bit and provide support for a limited set of characters.

//Shift JIS:
//Shift JIS is a character encoding used for Japanese text. It uses variable-width encoding, and it's a popular choice for encoding Japanese characters.

//KOI8-R (Kod Obmena Informatsiey, 8-bit, Russian):
//KOI8-R is an 8-bit character encoding used for the Russian alphabet. It's still used in some Russian computer systems and documents.

//GB2312 and GB18030:
//These are character encodings used for simplified Chinese characters. GB2312 is older, while GB18030 is more modern and comprehensive, covering a larger set of characters.

//Big5:
//Big5 is a character encoding used for traditional Chinese characters, primarily in Taiwan and Hong Kong.
