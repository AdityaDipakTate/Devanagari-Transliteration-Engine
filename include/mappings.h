#include<string.h>
#include<stdbool.h>
#include<stdlib.h>

typedef enum {
    CHAR_VOWEL,
    CHAR_CONSONANT,
    CHAR_MATRA,
    CHAR_SIGN,
    CHAR_DIGIT,
    CHAR_PUNCT
} CharType;

typedef struct {
    char *latin;
    char *unicode;
    CharType type;
} DevCharMap;

extern DevCharMap dev_map[]; // Declare the mapping array
extern bool isVowel(char c); // Declare the isVowel function
extern bool isConsonant(char c); // Declare the isConsonant function
extern char* map(char* input); // Declare the map function  
extern char** parse(char* input, char del); // Declare the parse function
extern char** transliterate(char* input, int len, char del); // Declare the transliterate function
