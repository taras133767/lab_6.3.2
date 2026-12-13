#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.3.2/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3Rec
{
    TEST_CLASS(UnitTest3Rec)
    {
    public:

        TEST_METHOD(TestSumSquares_Int)
        {
            int a[5] = { 1, 2, 3, 4, 5 };
            Assert::AreEqual(55, SumSquares(a, 5, 0));
        }

        TEST_METHOD(TestSumSquares_IntTemplate)
        {
            int a[5] = { 1, 2, 3, 4, 5 };
            Assert::AreEqual(55, SumSquares<int>(a, 5, 0));
        }

        TEST_METHOD(TestSumSquares_Negative)
        {
            int a[3] = { -1, -2, 3 };
            Assert::AreEqual(14, SumSquares(a, 3, 0));
        }

        TEST_METHOD(TestSumSquares_Double)
        {
            double b[3] = { 1.5, 2.5, 0.5 };
            // 2.25 + 6.25 + 0.25 = 8.75
            Assert::AreEqual(8.75, SumSquares<double>(b, 3, 0), 1e-12);
        }

        TEST_METHOD(TestSumSquares_LongLong)
        {
            long long c[3] = { 100000, 200000, 300000 };
            Assert::AreEqual(140000000000LL, SumSquares<long long>(c, 3, 0));
        }

        TEST_METHOD(TestSumSquares_Empty)
        {
            int a[1] = { 7 };
            Assert::AreEqual(0, SumSquares(a, 0, 0));
        }
    };
}
