#include "pch.h"
#include "CppUnitTest.h"
#include "../HomeTask1/HomeTask1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		// --- Тесты значения R ---
		TEST_METHOD(Test_R1)
		{
			float R = CalculateR(1.0f, 1.0f);
			Assert::AreEqual(1.68294f, R, 0.00001f);
		}

		TEST_METHOD(Test_R2)
		{
			float R = CalculateR(0.001f, 0.5f);
			Assert::AreEqual(0.480426f, R, 0.000001f);
		}

		// --- Тесты значения S ---
		TEST_METHOD(Test_S1)
		{
			float S = CalculateS(5.0f, 1.0f);
			Assert::AreEqual(11.8922f, S, 0.0001f);
		}

		TEST_METHOD(Test_S2)
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateS(0.0f, 1.0f);
				});
		}

		TEST_METHOD(Test_S3)
		{
			Assert::ExpectException<std::invalid_argument>([] {
				CalculateS(-2.0f, 1.0f);
				});
		}

		TEST_METHOD(Test_S4)
		{
			float S = CalculateS(1.0f, 2.0f);
			Assert::AreEqual(0.0f, S);
		}

		TEST_METHOD(Test_S5)
		{
			float S = CalculateS(0.1f, 1.0f);
			Assert::AreEqual(-17.0139f, S, 0.0001f);
		}

		// --- Тесты значения max ---
		TEST_METHOD(Test_max1)
		{
			float R = CalculateR(1.0f, 1.0f);
			float S = CalculateS(1.0f, 1.0f);
			float max = maxRS(R, S);
			Assert::AreEqual(R, max);
		}

		TEST_METHOD(Test_max2)
		{
			float R = CalculateR(5.0f, 1.0f);
			float S = CalculateS(5.0f, 1.0f);
			float max = maxRS(R, S);
			Assert::AreEqual(S, max);
		}

		TEST_METHOD(Test_max3)
		{
			float R = CalculateR(0.1f, 1.0f);
			float S = CalculateS(0.1f, 1.0f);
			float max = maxRS(R, S);
			Assert::AreEqual(R, max);
		}
	};
}
