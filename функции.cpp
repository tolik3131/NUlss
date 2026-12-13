#include <iostream>
#include <string>
#include <clocale>
#include <cwctype>

using namespace std;


void changeText(wstring& str)
{
    bool newWord = true;

    for (int i = 0; i < str.length(); i++)
    {
        if (iswspace(str[i]))
        {
            newWord = true;
        }
        else if (iswalpha(str[i]))
        {
            if (newWord)
            {
                str[i] = towupper(str[i]);
                newWord = false;
            }
            else
            {
                str[i] = towlower(str[i]);
            }
        }
    }
}


bool checkEmpty(wstring str)
{
    return str.empty();
}


void addDot(wstring& str)
{
    if (!str.empty() && str.back() != L'.')
    {
        str += L'.';
    }
}


bool findWord(wstring sentence, wstring word)
{
    wstring currentWord = L"";

    for (int i = 0; i <= sentence.length(); i++)
    {
        if (i < sentence.length() && iswalnum(sentence[i]))
        {
            currentWord += sentence[i];
        }
        else
        {
            if (currentWord == word)
            {
                return true;
            }

            currentWord = L"";
        }
    }

    return false;
}

bool findWordIgnoreCase(wstring sentence, wstring word)
{
 
    for (int i = 0; i < word.length(); i++)
    {
        word[i] = towlower(word[i]);
    }

 
    for (int i = 0; i < sentence.length(); i++)
    {
        sentence[i] = towlower(sentence[i]);
    }

    
    return findWord(sentence, word);
}

int main()
{
    setlocale(LC_ALL, "");

    wstring sentence;
    wstring word;


    wcout << L"Введите предложение: ";
    getline(wcin, sentence);

  
    if (checkEmpty(sentence))
    {
        wcout << L"Строка пустая!" << endl;
        return 0;
    }

    changeText(sentence);

  
    addDot(sentence);

    // Вывод результата
    wcout << L"\nПреобразованное предложение: "
        << sentence << endl;

    
    wcout << L"\nВведите слово для поиска: ";
    wcin >> word;

  // задание 4
    wcout << L"\nЗадание 4 (с учётом регистра):" << endl;

    if (findWord(sentence, word))
    {
        wcout << L"Слово найдено!" << endl;
    }
    else
    {
        wcout << L"Слово не найдено!" << endl;
    }

    // задание 5
    wcout << L"\nЗадание 5 (без учёта регистра):" << endl;

    if (findWordIgnoreCase(sentence, word))
    {
        wcout << L"Слово найдено!" << endl;
    }
    else
    {
        wcout << L"Слово не найдено!" << endl;
    }

    return 0;
}