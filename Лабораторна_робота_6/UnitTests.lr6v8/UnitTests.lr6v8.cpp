#include "pch.h"
#include "CppUnitTest.h"
#include "../lr6v8/lr6v8.h"
#include <stdexcept>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Variant8Tests
{
    TEST_CLASS(ComputeYTests)
    {
    public:
        TEST_METHOD(NegativeX_SumOfProducts)
        {
            // n = 3: 0 + 2*3 + 6 + 1 = 13.
            double actual = compute_y(-2.0, 3);
            Assert::AreEqual(13.0, actual, 1e-9);
        }

        TEST_METHOD(PositiveX_Sum)
        {
            // x = 1.5, n = 5:
            // (1-1.5) + (2-1.5) + (3-1.5) = 1.5.
            double actual = compute_y(1.5, 5);
            Assert::AreEqual(1.5, actual, 1e-9);
        }

        TEST_METHOD(ZeroX_Boundary_Sum)
        {
            // x = 0, n = 4: 1 + 2 = 3.
            double actual = compute_y(0.0, 4);
            Assert::AreEqual(3.0, actual, 1e-9);
        }

        TEST_METHOD(InvalidN_Throws)
        {
            Assert::ExpectException<std::invalid_argument>([]
            {
                compute_y(-1.0, 0);
            });

            Assert::ExpectException<std::invalid_argument>([]
            {
                compute_y(2.0, 2);
            });
        }
    };
}
