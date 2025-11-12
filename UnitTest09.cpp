#include "pch.h"
#include "CppUnitTest.h"
#include "../8.1string/8.1string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest09
{
	TEST_CLASS(UnitTest09)
	{
	public:
		TEST_METHOD(TestCountAndChange)
		{
			string s = "a+b=c";
			Assert::AreEqual(2, Count(s));
			Assert::AreEqual(string("a**b**c"), Change(s));
		}
	};
}