#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1.rec/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestSumRec
{
    TEST_CLASS(UnitTestSumRec)
    {
    public:

        TEST_METHOD(MixedArray)
        {
            int r[] = { 4, 5, 6, 7, 13, 9, 39 };
            Assert::AreEqual(21, Sum(r, 7, 0));
        }

        TEST_METHOD(NoneSatisfy)
        {
            int r[] = { 4, 8, 13, 26, 39, 68 };
            Assert::AreEqual(0, Sum(r, 6, 0));
        }

        TEST_METHOD(AllSatisfy)
        {
            int r[] = { 5, 7, 9, 11, 15 };
            Assert::AreEqual(47, Sum(r, 5, 0));
        }

        TEST_METHOD(ThreeElements)
        {
            int r[] = { 43, 22, 45 };
            Assert::AreEqual(88, Sum(r, 3, 0));
        }

        TEST_METHOD(OnlyLastSatisfies)
        {
            int r[] = { 4, 26, 39, 67 };
            Assert::AreEqual(67, Sum(r, 4, 0));
        }

        TEST_METHOD(EmptyArray)
        {
            int r[] = { 5 };
            Assert::AreEqual(0, Sum(r, 0, 0));
        }
    };
}