#include "pch.h"
#include "CppUnitTest.h"
#include "../PR08.1.char/PR08.1.char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            const char* input_string = "mon.tue.wed.thu.fri.sat.sun.";
            const char* expected_output = "mon**tue**wed**thu**fri**sat**sun**";
            char actual_output[512] = { 0 };

            int actual_index = findFourthDotFromEnd(input_string);
            Assert::AreEqual(15, actual_index, L"≤ндекс четвертоњ з к≥нц€ крапки нев≥рний");

            replaceDots(input_string, actual_output);
            Assert::AreEqual(expected_output, actual_output, L"–€док п≥сл€ зам≥ни неправильний");
        }

    };
}
