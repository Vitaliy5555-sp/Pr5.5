#include "pch.h"
#include "CppUnitTest.h"
#include "../Pr5.5/Pr5.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2
{
	TEST_CLASS(UnitTest2)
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

		}
	};
}
