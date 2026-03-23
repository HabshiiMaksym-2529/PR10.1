#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <string>
#include "E:\Документи\навчання\Pr10.x\PR10.1\PR10.1RELEASE\PR10.1\PR10.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

// Підключення функції з основної програми
bool HasFourAdjacentEqualChars(ifstream& fin);

namespace UnitTestVariant9
{
    TEST_CLASS(UnitTestVariant9)
    {
    public:

        TEST_METHOD(TestHasFourAdjacentEqualChars_True)
        {
            const string filename = "test1.txt";
            ofstream fout(filename);
            fout << "abccccde";
            fout.close();

            ifstream fin(filename);
            bool result = HasFourAdjacentEqualChars(fin);
            fin.close();

            Assert::IsTrue(result);
        }
    };
}