#include <cppunit/TestCase.h>
#include <cppunit/TestCaller.h>
#include <cppunit/ui/text/TestRunner.h>

// here's the function you are working on
bool point_is_in_box(float pointX, float pointY, float boxTopCornerX, float boxTopCornerY, float boxWidth, float boxHeight){
    if(boxHeight < 0 || boxWidth < 0) {
        throw std::invalid_argument("boxWidth and boxHeight cannot be negative");
    }

    if(pointX >= boxTopCornerX && pointY >= boxTopCornerY && pointX <= boxTopCornerX + boxWidth && pointY <= boxTopCornerY + boxHeight) {
        return true;
    }

    return false;
}

class FixtureTests : public CppUnit::TestFixture {
public:
    void setUp() override {
        
    }

    void tearDown() override {
    }

    // Test that boxWidth and boxHeight are not negative
    void test1() {
        CPPUNIT_ASSERT_THROW(point_is_in_box(0,0,0,0,-1,-1), std::invalid_argument);
    }

    // x >= boxTopCornerX and y >= BoxTopCornerY
    void test2(){
        CPPUNIT_ASSERT(point_is_in_box(2, 2, 0, 0, 8, 8) == true);
    }

    // The function returns true if the point (x,y) if the point inside the box
    void test3(){
        CPPUNIT_ASSERT(point_is_in_box(2, 2, 0, 0, 8, 8) == true);
    }
};

int main()
{
    CppUnit::TextUi::TestRunner runner{};
    
    runner.addTest(new CppUnit::TestCaller<FixtureTests>{
        "// Test that boxWidth and boxHeight are not negative",
        &FixtureTests::test1
    });

    runner.addTest(new CppUnit::TestCaller<FixtureTests>{
        "// x >= boxTopCornerX and y >= BoxTopCornerY",
        &FixtureTests::test2
    });

    runner.addTest(new CppUnit::TestCaller<FixtureTests>{
        "// point inside the box",
        &FixtureTests::test3
    });

    runner.run();
    return 0;
}