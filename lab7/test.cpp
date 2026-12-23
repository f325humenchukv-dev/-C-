#include <gtest/gtest.h>

#include <cmath>
#include <limits>
#include <memory>
#include <sstream>

#include "lab7.h"

const double EPS = 1e-9;

// --- Конструктори ---
TEST(SquareConstructor, DefaultSideIsOne)
{
    Square s;
    EXPECT_DOUBLE_EQ(s.side(), 1.0);
}

TEST(SquareConstructor, AcceptsValidSide)
{
    Square s(5.0);
    EXPECT_DOUBLE_EQ(s.side(), 5.0);
}

TEST(SquareConstructor, ThrowsOnInvalidSide)
{
    EXPECT_THROW(Square(0.0), SquareException);
    EXPECT_THROW(Square(-3.0), SquareException);
}

// --- Обчислення (два набори вхідних даних) ---
TEST(SquareCalculation, FirstDataSet)
{
    Square s(2.0);
    EXPECT_DOUBLE_EQ(s.area(), 4.0);
    EXPECT_DOUBLE_EQ(s.perimeter(), 8.0);
    EXPECT_NEAR(s.diagonal(), 2.828427125, EPS);
}

TEST(SquareCalculation, SecondDataSet)
{
    Square s(7.5);
    EXPECT_DOUBLE_EQ(s.area(), 56.25);
    EXPECT_DOUBLE_EQ(s.perimeter(), 30.0);
    EXPECT_NEAR(s.diagonal(), 10.606601718, EPS);
}

TEST(SquareCalculation, OverloadedStaticArea)
{
    EXPECT_DOUBLE_EQ(Square::area(3.0), 9.0);
    EXPECT_THROW(Square::area(-1.0), SquareException);
}

// --- Граничні значення ---
TEST(SquareBoundary, AcceptsLimits)
{
    EXPECT_NO_THROW(Square(1e-9));
    EXPECT_NO_THROW(Square(Square::MAX_SIDE));
}

TEST(SquareBoundary, RejectsOutOfRange)
{
    EXPECT_THROW(Square(Square::MAX_SIDE + 1.0), SquareException);
    EXPECT_THROW(Square(std::numeric_limits<double>::infinity()), SquareException);
    EXPECT_THROW(Square(std::numeric_limits<double>::quiet_NaN()), SquareException);
}

// --- Методи встановлення значень ---
TEST(SquareSetters, SetSide)
{
    Square s;
    s.setSide(4.0);
    EXPECT_DOUBLE_EQ(s.side(), 4.0);
}

TEST(SquareSetters, SetDiagonal)
{
    Square s;
    s.setDiagonal(std::sqrt(2.0) * 3.0);
    EXPECT_NEAR(s.side(), 3.0, EPS);
}

TEST(SquareSetters, SetPerimeter)
{
    Square s;
    s.setPerimeter(20.0);
    EXPECT_DOUBLE_EQ(s.side(), 5.0);
}

TEST(SquareSetters, SetArea)
{
    Square s;
    s.setArea(49.0);
    EXPECT_DOUBLE_EQ(s.side(), 7.0);
}

TEST(SquareSetters, InvalidValueKeepsOldSide)
{
    Square s(2.0);
    EXPECT_THROW(s.setSide(0.0), SquareException);
    EXPECT_THROW(s.setDiagonal(-1.0), SquareException);
    EXPECT_THROW(s.setPerimeter(-4.0), SquareException);
    EXPECT_THROW(s.setArea(-9.0), SquareException);
    EXPECT_DOUBLE_EQ(s.side(), 2.0);
}

// --- Потокові операції ---
TEST(SquareStream, ReadsValidSide)
{
    std::istringstream in("6.5");
    Square s;
    in >> s;
    EXPECT_DOUBLE_EQ(s.side(), 6.5);
}

TEST(SquareStream, ThrowsOnText)
{
    std::istringstream in("abc");
    Square s;
    EXPECT_THROW(in >> s, SquareException);
    EXPECT_DOUBLE_EQ(s.side(), 1.0);
}

TEST(SquareStream, ThrowsOnEmptyInput)
{
    std::istringstream in("");
    Square s;
    EXPECT_THROW(in >> s, SquareException);
}

TEST(SquareStream, ThrowsOnNegativeNumber)
{
    std::istringstream in("-2");
    Square s(3.0);
    EXPECT_THROW(in >> s, SquareException);
    EXPECT_DOUBLE_EQ(s.side(), 3.0);
}

TEST(SquareStream, WritesAllData)
{
    std::ostringstream out;
    out << Square(2.0);
    EXPECT_EQ(out.str(), "Квадрат: сторона = 2, діагональ = 2.82843, периметр = 8, площа = 4");
}

TEST(SquareStream, OverloadedPrintUsesConsole)
{
    Square s(2.0);
    std::ostringstream expected;
    expected << s;

    testing::internal::CaptureStdout();
    s.print();
    EXPECT_EQ(testing::internal::GetCapturedStdout(), expected.str());
}

// --- Поліморфізм ---
TEST(SquarePolymorphism, WorksThroughBasePointer)
{
    std::unique_ptr<Shape> shape = std::make_unique<Square>(3.0);
    EXPECT_DOUBLE_EQ(shape->area(), 9.0);
    EXPECT_DOUBLE_EQ(shape->perimeter(), 12.0);
}

TEST(SquareArea, WorkArea){
     Square s(10.0);
     EXPECT_DOUBLE_EQ(s.area(), 100);
}
