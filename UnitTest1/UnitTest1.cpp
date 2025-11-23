#include "pch.h"
#include "CppUnitTest.h"
#include "../PR52/PR52.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLn
{
    TEST_CLASS(UnitTestLn)
    {
    public:

        TEST_METHOD(Test_LnZero)
        {
            int n = 0;
            double s = S(0.0, 1e-6, n);
            Assert::AreEqual(0.0, s, 1e-6);
        }

        TEST_METHOD(Test_LnSmallPositive)
        {
            int n = 0;
            double x = 0.3;
            double s = S(x, 1e-6, n);
            double realVal = log(1 - x);

            Assert::IsTrue(fabs(s - realVal) < 1e-6);
        }

        TEST_METHOD(Test_LnNegative)
        {
            int n = 0;
            double x = -0.5;
            double s = S(x, 1e-6, n);
            double realVal = log(1 - x);

            Assert::IsTrue(fabs(s - realVal) < 1e-6);
        }

        TEST_METHOD(Test_LnNearOne)
        {
            int n = 0;
            double x = 0.9;
            double s = S(x, 1e-6, n);
            double realVal = log(1 - x);

            Assert::IsTrue(fabs(s - realVal) < 1e-6);
        }
    };
}
