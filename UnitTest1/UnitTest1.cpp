#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_08_1.it/lab_08_1.it.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

	

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			std::string str = "Hello!!! World!!!";	
			int expected = 2;	
			int actual = Count(str);	
			Assert::AreEqual(expected, actual);	

		}
	};
}
