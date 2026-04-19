#include "pch.h"
#include "CppUnitTest.h"
#include "../lr12_2_rec/lr12_2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(Test_CreateList)
        {
            Node* list = createList();

            Assert::IsNotNull(list);
            Assert::AreEqual(1, list->data);
            Assert::AreEqual(2, list->next->data);

            deleteList(list);
        }

        // перевірка рекурсивного swap
        TEST_METHOD(Test_SwapPairsRecursive)
        {
            Node* list = createList();

            list = swapPairsRecursive(list);

            // очікуваний результат:
            // 2 1 4 3 6 5

            Assert::AreEqual(2, list->data);
            Assert::AreEqual(1, list->next->data);
            Assert::AreEqual(4, list->next->next->data);
            Assert::AreEqual(3, list->next->next->next->data);
            Assert::AreEqual(6, list->next->next->next->next->data);
            Assert::AreEqual(5, list->next->next->next->next->next->data);

            deleteList(list);
        }

        // перевірка видалення (без падінь)
        TEST_METHOD(Test_DeleteList)
        {
            Node* list = createList();
            deleteList(list);

            Assert::IsTrue(true);
        }
	};
}
