#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8.1.string/lab8.1.string .cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Test_Count)
        {
            string str = "nnoonno";
            Assert::AreEqual(3, Count(str));
        }

        TEST_METHOD(Test_Count_NoMatches)
        {
            string str = "abcdefg";
            Assert::AreEqual(0, Count(str));
        }

  
    };
}