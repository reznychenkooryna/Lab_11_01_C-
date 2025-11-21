#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_11_01_C++/Lab_11_01_C++.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // 1. Створюємо тестовий файл
            const char* fname = "t_test.txt";
            std::ofstream fout(fname);

            fout << "Hello.." << std::endl;
            fout << "This is a line." << std::endl;
            fout << "Text with a dot." << std::endl;
            fout << "End." << std::endl;

            fout.close();

            // 2. Змінні для результату функції
            int line = -1;
            int pos = -1;

            // 3. Викликаємо функцію
            bool found = FindFourthDotFromEnd(fname, line, pos);

            // 4. Перевіряємо результати тесту
            Assert::IsTrue(found, L"Fourth dot MUST be found in file.");

            // Очікувані значення:
            // 4-та крапка від кінця → у рядку 0, позиція 5
            Assert::AreEqual(0, line, L"Line index must be 0.");
            Assert::AreEqual(5, pos, L"Char index must be 5.");
		}
	};
}
