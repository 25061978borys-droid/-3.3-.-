#include "pch.h"
#include "CppUnitTest.h"
#include "../№3.3Е/Rational.h"
#include "../№3.3Е/Rational.cpp"
#include "../№3.3Е/Pair.h"
#include "../№3.3Е/Pair.cpp"
#include "../№3.3Е/Object.h"
#include "../№3.3Е/Object.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33E
{
	TEST_CLASS(UnitTestRational)
	{
	public:

		// 1. Тест скорочення дробу (метод Reduce)
		TEST_METHOD(TestReduction)
		{
			Rational r(10, 20); // Має автоматично стати 1/2
			Assert::AreEqual(1, r.getA());
			Assert::AreEqual(2, r.getB());
		}

		// 2. Тест операції додавання за формулою (ad + bc, bd)
		TEST_METHOD(TestAddition)
		{
			Rational r1(1, 2);
			Rational r2(1, 3);
			Rational res = r1 + r2; // (1*3 + 2*1, 2*3) = 5/6

			Assert::AreEqual(5, res.getA());
			Assert::AreEqual(6, res.getB());
		}

		// 3. Тест операції ділення за формулою (ad, bc)
		TEST_METHOD(TestDivision)
		{
			Rational r1(1, 2);
			Rational r2(3, 4);
			Rational res = r1 / r2; // (1*4, 2*3) = 4/6 = 2/3

			Assert::AreEqual(2, res.getA());
			Assert::AreEqual(3, res.getB());
		}

		// 4. Тест операції віднімання за формулою (ad - bc, bd)
		TEST_METHOD(TestSubtraction)
		{
			Rational r1(1, 2);
			Rational r2(1, 4);
			Rational res = r1 - r2; // (1*4 - 2*1, 2*4) = 2/8 = 1/4

			Assert::AreEqual(1, res.getA());
			Assert::AreEqual(4, res.getB());
		}

		// 5. Тест лічильника об'єктів Object
		TEST_METHOD(TestObjectCounter)
		{
			int startCount = Object::getCount();
			{
				Rational temp(1, 1);
				Assert::AreEqual(startCount + 1, Object::getCount()); // Перевірка інкременту
			}
			Assert::AreEqual(startCount, Object::getCount()); // Перевірка декременту після виходу з області видимості
		}
	};
}