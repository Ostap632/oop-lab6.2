#include "pch.h"
#include "CppUnitTest.h"
#include "../array6.2.h"
#include "../array6.2.cpp"
#include "../octal6.2.h"
#include "../octal6.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace OctalTests
{
    TEST_CLASS(OctalAritmeticTests)
    {
    public:
        TEST_METHOD(TestArithmeticAndConversion)
        {
            Octal a("10");
            Octal b("2");

            Octal sum = a + b;
            Assert::AreEqual(string("12"), (string)sum);

            Octal diff = a - b;
            Assert::AreEqual(string("6"), (string)diff);

            Octal prod = a * b;
            Assert::AreEqual(string("20"), (string)prod);

            Octal quot = a / b;
            Assert::AreEqual(string("4"), (string)quot);

            long long decimal = a.to_decimal();
            Assert::AreEqual(8LL, decimal);

            Assert::IsTrue(a > b);
            Assert::IsFalse(a == b);

            auto func = [] { Octal invalid("89"); };
            Assert::ExpectException<std::invalid_argument>(func);
        }
    };
}