# Devanagari Transliterator

A rule-based transliteration engine written in C that converts Romanized Marathi/Hindi text into Devanagari.

## Features

- UTF-8 Devanagari output
- Longest-match phonetic parsing
- Vowel and matra handling
- Aspirated consonants
- Consonant clusters (ksh, dny, chh, etc.)
- Vim integration

## Example

Input:

bhaarat maajhaa desh aahe

Output:

भारत माझा देश आहे

## Vim Plugin

Transliterate a range of lines:

:1,5Transliterate
