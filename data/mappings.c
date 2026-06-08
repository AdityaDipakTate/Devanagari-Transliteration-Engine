#include "mappings.h"
#include<stdio.h>
DevCharMap dev_map[] = {
    
    //       INDEPENDENT VOWELS
    {"a",  "\u0905", CHAR_VOWEL},   // अ
    {"aa", "\u0906", CHAR_VOWEL},   // आ
    {"i",  "\u0907", CHAR_VOWEL},   // इ
    {"ii", "\u0908", CHAR_VOWEL},   // ई
    {"ee", "\u0908", CHAR_VOWEL},   // ई
    {"u",  "\u0909", CHAR_VOWEL},   // उ
    {"uu", "\u090A", CHAR_VOWEL},   // ऊ
    {"oo", "\u090A", CHAR_VOWEL},   // ऊ
    {"ri", "\u090B", CHAR_VOWEL},   // ऋ
    {"ru", "\u090B", CHAR_VOWEL},   // ऋ
    {"e",  "\u090F", CHAR_VOWEL},   // ए
    {"ai", "\u0910", CHAR_VOWEL},   // ऐ
    {"o",  "\u0913", CHAR_VOWEL},   // ओ
    {"au", "\u0914", CHAR_VOWEL},   // औ

    /* =========================================================
       CONSONANTS
       Store pure consonant sound only
       ========================================================= */

    /* Velar */
    {"k",  "\u0915", CHAR_CONSONANT},   // क
    {"kh", "\u0916", CHAR_CONSONANT},   // ख
    {"g",  "\u0917", CHAR_CONSONANT},   // ग
    {"gh", "\u0918", CHAR_CONSONANT},   // घ
    {"ng", "\u0919", CHAR_CONSONANT},   // ङ

    /* Palatal */
    {"ch",  "\u091A", CHAR_CONSONANT},  // च
    {"chh", "\u091B", CHAR_CONSONANT},  // छ
    {"j",   "\u091C", CHAR_CONSONANT},  // ज
    {"jh",  "\u091D", CHAR_CONSONANT},  // झ
    {"ny",  "\u091E", CHAR_CONSONANT},  // ञ

    /* Retroflex */
    {"T",  "\u091F", CHAR_CONSONANT},   // ट
    {"Th", "\u0920", CHAR_CONSONANT},   // ठ
    {"D",  "\u0921", CHAR_CONSONANT},   // ड
    {"Dh", "\u0922", CHAR_CONSONANT},   // ढ
    {"N",  "\u0923", CHAR_CONSONANT},   // ण

    /* Dental */
    {"t",  "\u0924", CHAR_CONSONANT},   // त
    {"th", "\u0925", CHAR_CONSONANT},   // थ
    {"d",  "\u0926", CHAR_CONSONANT},   // द
    {"dh", "\u0927", CHAR_CONSONANT},   // ध
    {"n",  "\u0928", CHAR_CONSONANT},   // न

    /* Labial */
    {"p",  "\u092A", CHAR_CONSONANT},   // प
    {"ph", "\u092B", CHAR_CONSONANT},   // फ
    {"b",  "\u092C", CHAR_CONSONANT},   // ब
    {"bh", "\u092D", CHAR_CONSONANT},   // भ
    {"m",  "\u092E", CHAR_CONSONANT},   // म

    /* Semi vowels */
    {"y", "\u092F", CHAR_CONSONANT},    // य
    {"r", "\u0930", CHAR_CONSONANT},    // र
    {"l", "\u0932", CHAR_CONSONANT},    // ल
    {"v", "\u0935", CHAR_CONSONANT},    // व

    /* Sibilants */
    {"sh",  "\u0936", CHAR_CONSONANT},  // श
    {"Sh",  "\u0937", CHAR_CONSONANT},  // ष
    {"s",   "\u0938", CHAR_CONSONANT},  // स
    {"h",   "\u0939", CHAR_CONSONANT},  // ह
    // e.g. "kya" -> "k" + "y" + "a" -> "क" + "्" + "य" + "ा" -> "

    {"gy", "\u091C\u094D\u091E", CHAR_CONSONANT},  // ज + ् + ञ -> ज्ञ
    {"dny", "\u091c\u094D\u091E", CHAR_CONSONANT},  // द + ् + ञ -> द्ञ
    {"ksh", "\u0915\u094D\u0937", CHAR_CONSONANT},  // क + ् + ष -> क्ष
    /* Marathi specific */
    {"L", "\u0933", CHAR_CONSONANT},    // ळ
    {"R", "\u0931", CHAR_CONSONANT},    // ऱ

    /* =========================================================
       NUKTA CONSONANTS
       ========================================================= */

    {"q",  "\u0958", CHAR_CONSONANT},   // क़
    {"Kh", "\u0959", CHAR_CONSONANT},   // ख़
    {"Gh", "\u095A", CHAR_CONSONANT},   // ग़
    {"z",  "\u095B", CHAR_CONSONANT},   // ज़
    {"f",  "\u095E", CHAR_CONSONANT},   // फ़

    /* =========================================================
       DEPENDENT VOWEL SIGNS (MATRAS)
       ========================================================= */

    {"aa_m", "\u093E", CHAR_MATRA},     // ा
    {"i_m",  "\u093F", CHAR_MATRA},     // ि
    {"ii_m", "\u0940", CHAR_MATRA},     // ी
    {"u_m",  "\u0941", CHAR_MATRA},     // ु
    {"uu_m", "\u0942", CHAR_MATRA},     // ू
    {"ri_m", "\u0943", CHAR_MATRA},     // ृ
    {"e_m",  "\u0947", CHAR_MATRA},     // े
    {"ai_m", "\u0948", CHAR_MATRA},     // ै
    {"o_m",  "\u094B", CHAR_MATRA},     // ो
    {"au_m", "\u094C", CHAR_MATRA},     // ौ

    /* Marathi/English loanword matras */
    {"ae_m", "\u0945", CHAR_MATRA},     // ॅ
    {"ao_m", "\u0949", CHAR_MATRA},     // ॉ

    /* =========================================================
       SPECIAL SIGNS
       ========================================================= */

    {"anusvara",     "\u0902", CHAR_SIGN},  // ं
    {"visarga",      "\u0903", CHAR_SIGN},  // ः
    {"chandrabindu", "\u0901", CHAR_SIGN},  // ँ
    {"nukta",        "\u093C", CHAR_SIGN},  // ़
    {"halant",       "\u094D", CHAR_SIGN},  // ्

    /* =========================================================
       DEVANAGARI DIGITS
       ========================================================= */

    {"0", "\u0966", CHAR_DIGIT},   // ०
    {"1", "\u0967", CHAR_DIGIT},   // १
    {"2", "\u0968", CHAR_DIGIT},   // २
    {"3", "\u0969", CHAR_DIGIT},   // ३
    {"4", "\u096A", CHAR_DIGIT},   // ४
    {"5", "\u096B", CHAR_DIGIT},   // ५
    {"6", "\u096C", CHAR_DIGIT},   // ६
    {"7", "\u096D", CHAR_DIGIT},   // ७
    {"8", "\u096E", CHAR_DIGIT},   // ८
    {"9", "\u096F", CHAR_DIGIT},   // ९

    /* =========================================================
       PUNCTUATION
       ========================================================= */

    {"|",  "\u0964", CHAR_PUNCT},  // ।
    {"||", "\u0965", CHAR_PUNCT},  // ॥
};


bool isVowel(char c)
{
    if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        return true;
    return false;
}

bool isConsonant(char c)
{
    if(((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) && !isVowel(c))
        return true;
    return false;
}

// whenever there is vowel at the end of input string seg fault is occuring //because of accessing arr[i+1] when i is at the last index. To fix this, we need to ensure that we do not access arr[i+1] when i is at the last index of the string. We can add a check to ensure that we only access arr[i+1] if i is less than len - 1.

// "bhaarat maajhaa desh aahe" -> [] 
char** parse(char* arr, char del)
{
    int len = strlen(arr);
    char **output = malloc(sizeof(char*) * (len + 1));
    int j = 0;
    int char_idx = 0;
    int count = 0;
    // PASS 1: allocate segment buffers
    for(int i = 0; i < len; i++)
    {
        char next = (i + 1 < len) ? arr[i + 1] : '\0';
        char prev = (i - 1 >= 0) ? arr[i - 1] : '\0';
        char prevprev = (i - 2 >= 0) ? arr[i - 2] : '\0';
        count++;

        if(
            arr[i] == del 
            || 
            // there must be maximum 2 vowels together. e.g. aai -> aa + i -> "आ" + "इ" -> "आई"
            (isVowel(arr[i]) && ((isVowel(prev) /*mark*/) || isConsonant(next) || next == '\0' || next == del))
            || (isConsonant(arr[i]) && next == del || next == '\0') //fix for consonant at the end of string or before delimiter
            // || (isConsonant(arr[i]) && (!isVowel(next)) && (isConsonant(next) || next == '\0' || next == del))
        )
        {
            output[j] = malloc(count + 1);
            j++;
            count = 0;
        }
    }
    
    int total_segments = j;

    j = 0;
    char_idx = 0;

    // PASS 2: fill buffers
    for(int i = 0; i < len; i++)
    {
        char next = (i + 1 < len) ? arr[i + 1] : '\0';
        char prev = (i - 1 >= 0) ? arr[i - 1] : '\0';
        if(arr[i] != del)
        {
            output[j][char_idx] = arr[i];
        }
        char_idx++;
        if(
            arr[i] == del 
            || 
            (isVowel(arr[i]) && (isVowel(prev) || isConsonant(next) || next == '\0' || next == del))            
            || (isConsonant(arr[i]) && next == del || next == '\0') //fix for consonant at the end of string or before delimiter
            //  || (isConsonant(arr[i]) && (!isVowel(next)) && (isConsonant(next) || next == '\0' || next == del))

        )
        {
            output[j][char_idx] = '\0';

            j++;
            char_idx = 0;
        }
    }

    output[total_segments] = NULL;

    return output;
}

char* map(char* input)
{//     // compre input with unicode mapppings in the table
    for(int i=0; i<sizeof(dev_map)/sizeof(dev_map[0]); i++)
    {
        if(strcmp(input, dev_map[i].latin) == 0)
        {
            // printf("%s\n ",dev_map[i].unicode);
            return dev_map[i].unicode;
        }
    }
    // printf("no mapping found for '%s'\n", input);
    return NULL; // Return NULL if no mapping is found
}
// // work is remaining in this 13may 00:05:28 good night!
char* getMapping(char* input)
{
    char *output = map(input);
    if(output != NULL)
        return output;  
    output = malloc(sizeof(char) * (strlen(input) * 3 + 1)); // Allocate memory for the output string
    output[0] = '\0'; // Initialize the output string

    char* halant = "\u094D";
    bool combined_consonent = false;
    for(int i=0; i<strlen(input); i++)
    {
    // 1.if vowel ->  beep
        // independent vowel unicode OR
        //  we need to check more vowels after current vowel .
            // if combined vowel mappping is presnt good. 
            // else map indivisually
        char next = (i + 1 < strlen(input)) ? input[i + 1] : '\0';  
        char nextnext = (i + 2 < strlen(input)) ? input[i + 2] : '\0';  
        char prev = (i - 1 >= 0) ? input[i - 1] : '\0';
        if(isVowel(input[i]))
        {
            if(isVowel(next))
            {
                char combined[10];
                combined[0] = '\0';
                // for vowels not in the beginnig. Append "_m" to the vowel to check for matra mapping
                if(!isVowel(prev) && isConsonant(prev) ) // if the previous character is also a vowel, then we need to check for matra mapping for the current vowel
                {
                    sprintf(combined, "%c%c_m", input[i], next); // Create a combined string of current and next vowel
                }
                else
                {
                    sprintf(combined, "%c%c", input[i], next); // Create a combined string of current and next vowel
                }
                char* combined_mapping = map(combined); // Check if there's a mapping for the combined vowels
                if(combined_mapping != NULL)
                {
                    strcat(output, combined_mapping); // Append the combined mapping to the output
                    i++; // Skip the next character since it's already processed
                    continue; 
                }   
            }
            char single_mapping[10];
            single_mapping[0] = '\0';
            if(!isVowel(prev) && isConsonant(prev) ) // if the previous character is also a vowel, then we need to check for matra mapping for the current vowel
            {
                // printf("chk 1\n");
                sprintf(single_mapping, "%c_m", input[i]); // Create a string for the vowel with "_m" suffix to check for matra mapping
            }
            else
            {              
                // printf("chk2\n");
                sprintf(single_mapping, "%c", input[i]); // Create a string for the vowel without "_m" suffix for independent vowel mapping
            }
            char* single_mapping_result = map(single_mapping); // Check if there's a mapping for the single vowel
            if(single_mapping_result != NULL)
            {
                strcat(output, single_mapping_result); // Append the single vowel mapping to the output 
            }
            else
            {
                // printf("no mapping found for vowel '%c'\n", input[i]);      
            }
        }
    // 2.if consonent -> consonent unicode + halant
    
    // 3.4.5.6. if k number of consonents are together followed by a vowel or not -> 
        // 1. check direct mapping for combined consonents + vowel OR combined consonents OR
        // 2. consonent unicode + halant + consonent unicode + halant + ... + consonent unicode + matra (if vowel is present)

// im making a rule that max 3 consonents can be together 
// if a consonent only map directly
// if a consonent followed by a consonent check for combined mapping else map first consonent + halant + second consonent(combined mapping limit is 3 consonents)
// if a consonent followed by a vowel check for combined mapping else map consonent + mat
        if(isConsonant(input[i]))
        {
            if(isConsonant(nextnext))
            {
                // handling 3 consecutive consonents 
                char* handleThreeCons = malloc(6);
                handleThreeCons[0] = '\0';
                handleThreeCons[0] = input[i];
                handleThreeCons[1] = next;
                handleThreeCons[2] = nextnext;
                handleThreeCons[3] = '\0';
                
                // strcmp(handleThreeCons, "ksh");
                // if(strcmp(handleThreeCons, "ksh") == 0)
                // {
                //     strcat(output, "\u0915\u094D\u0937"); // क + ् + ष -> क्ष
                //     i+=2;
                //     continue;
                // }
                // else if(strcmp(handleThreeCons, "jny") == 0 || strcmp(handleThreeCons, "dny") == 0)
                // {
                //     strcat(output, "\u091C\u094D\u091E"); // ज + ् + ञ -> ज्ञ
                //     i+=2;
                //     continue;
                // }
                // else
                if(map(handleThreeCons) != NULL)
                {
                    strcat(output, map(handleThreeCons));
                    i+=2;
                    continue;
                }
            }
            if(isConsonant(prev))
            {
                strcat(output, halant);
            }
            if(isConsonant(next))
            {
                char* temp = malloc(6);
                temp[0] = input[i];
                temp[1] = next;
                temp[2] = '\0';
                char* cur = map(temp);
                if(cur != NULL)
                {
                    strcat(output, cur);
                    i++;
                    combined_consonent = true;
                }
                else
                {
                    char* single = malloc(6);
                    single[0] = input[i];
                    single[1] = '\0';
                    char* single_map = map(single);
                    if(single_map != NULL)
                    {
                        strcat(output, single_map);
                    }
                    free(single);
                }
                free(temp);
            }
            else
            {
                char * temp = malloc(6);
                temp[0] = '\0';     
                temp[0] = input[i];
                temp[1] = '\0';
                // cur = map(input[i]);
                strcat(output, map(temp));                
                free(temp);
            }
        }
    }

    return output; // Return the output string if a mapping is found
}

char** transliterate(char* input, int len, char del)
{
    char** tokens = malloc(sizeof(char*) * (len + 1));
    int token_idx = 0;
    int char_idx = 0;
    char** temp;
    char** output = malloc(sizeof(char*) * (len + 1));
    
    // Allocate memory for the first token
    tokens[token_idx] = malloc(len + 1);
    
    for(int i=0; i< len; i++)
    {
        if(input[i] != del)
        {
            tokens[token_idx][char_idx] = input[i];
            char_idx++;
        }
        else
        {
            tokens[token_idx][char_idx] = '\0';
            token_idx++;
            // Allocate memory for the next token
            tokens[token_idx] = malloc(len + 1);
            char_idx = 0;
        }
    }
    // Null-terminate the last token
    tokens[token_idx][char_idx] = '\0';
    tokens[token_idx + 1] = NULL;

    for(int i=0; tokens[i] != NULL; i++)
    {
        temp = parse(tokens[i], del);
        output[i] = malloc(sizeof(char) * (strlen(tokens[i]) * 3 + 1)); // Allocate memory for the output string
        output[i][0] = '\0'; // Initialize the output string
        for(int j=0; temp[j] != NULL; j++)
        {
            char* mapping = getMapping(temp[j]);
            if(mapping != NULL)
            {
                strcat(output[i], mapping);
            }
        }
            printf("%s ",output[i]);
    }
    return output;
}