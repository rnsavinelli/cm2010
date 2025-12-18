#include <ostream>

#include <cppunit/TestCase.h>
#include <cppunit/TestCaller.h>
#include <cppunit/ui/text/TestRunner.h>

class Test: public CppUnit::TestFixture {
  public:
    void setUp() override {
      CppUnit::TestFixture::setUp();

      //std::cout << "Setting up test..." << std::endl;
    }

    void tearDown() override {
      CppUnit::TestFixture::tearDown();

      //std::cout << "Tearing down test..." << std::endl;
    }

    void testAddition() {
      CPPUNIT_ASSERT( 2+2 == 4);
    }

    void testSubtraction() {
      CPPUNIT_ASSERT( 2-2 == 0);
    }
};

int main() {
  CppUnit::TextUi::TestRunner runner{};

  runner.addTest(new CppUnit::TestCaller<Test> {
    "Test the addition operation", &Test::testAddition
  });

  runner.addTest(new CppUnit::TestCaller<Test> {
    "Test the subtraction operation", &Test::testSubtraction
  });

  runner.run();

  return 0;
}
