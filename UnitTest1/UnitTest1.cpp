#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.1/Long.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.1/Pair.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            Long l1(5, 1000);
            Long l2(1, 2000);

            Long lSum = l1 + l2;
            Assert::AreEqual(6, lSum.getFirst());
            Assert::AreEqual(3000, lSum.getSecond());

            Long lSub = l1 - l2;
            Assert::AreEqual(3, lSub.getFirst());
            Assert::AreEqual(999000, lSub.getSecond());

            string expected = "5 : 1000";
            string actual = (string)l1;
            Assert::AreEqual(expected, actual);
		}
	};
}
