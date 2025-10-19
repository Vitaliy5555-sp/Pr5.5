#include "pch.h"
#include "CppUnitTest.h"
#include "../Pr5.5/Pr5.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			currentDepth = 0;
			maxDepth = 0;

			// Тест 1: A(0, n) = n + 1
			Assert::AreEqual(2, A(0, 1)); // 1 + 1 = 2

			// Тест 2: A(1, 0) = A(0, 1) = 2
			Assert::AreEqual(2, A(1, 0));

			// Тест 3: A(1, 2) = A(0, A(1, 1)) = A(0, A(0, 2)) = A(0, 3) = 4
			Assert::AreEqual(4, A(1, 2));

			// Тест 4: A(2, 2) = 7 (перевірене вручну)
			Assert::AreEqual(7, A(2, 2));

			// Тест 5: A(3, 2) = 29 (перевірене)
			Assert::AreEqual(29, A(3, 2));
		}
	};
}
