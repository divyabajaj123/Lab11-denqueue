#define CATCH_CONFIG_MAIN
#include "catch.hpp"

#include "dequeue.h"

Email makeEmail(string sender, string receiver, string message)
{
    DateTime d = DateTime(3, 9, 2026, 10, 30, 0);
    return Email(sender, receiver, d, message);
}

Email email1 = makeEmail("a1@x.com", "b1@x.com", "hello");
Email email2 = makeEmail("a2@x.com", "b2@x.com", "world");


TEST_CASE("dequeue")
{
    DeQueue q;
    REQUIRE(q.size() == 0);
    REQUIRE(q.empty());
    REQUIRE(q.front() == "");
    REQUIRE(q.back() == "");
}

TEST_CASE("dequeue-push-front")
{
    DeQueue q;
    q.push_front(&email1);
    REQUIRE(q.size() == 1);
    REQUIRE(!q.empty());
    REQUIRE(q.front() == "hello");
    REQUIRE(q.back() == "hello");

    q.push_front(&email2);
    REQUIRE(q.size() == 2);
    REQUIRE(!q.empty());
    REQUIRE(q.front() == "world");
    REQUIRE(q.back() == "hello");
}

TEST_CASE("dequeue-push-back")
{
    DeQueue q;
    q.push_back(&email1);
    REQUIRE(q.size() == 1);
    REQUIRE(!q.empty());
    REQUIRE(q.front() == "hello");
    REQUIRE(q.back() == "hello");

    q.push_back(&email2);
    REQUIRE(q.size() == 2);
    REQUIRE(!q.empty());
    REQUIRE(q.front() == "hello");
    REQUIRE(q.back() == "world");
}

TEST_CASE("dequeue-pop-front")
{
    DeQueue q;
    q.push_front(&email1);
    q.push_back(&email2);
    REQUIRE(q.front() == "hello");
    REQUIRE(q.back() == "world");
    q.pop_front();
    REQUIRE(q.size() == 1);
    REQUIRE(q.front() == "world");
    REQUIRE(q.back() == "world");
    REQUIRE(!q.empty());
    q.pop_front();
    REQUIRE(q.size() == 0);
    REQUIRE(q.empty());
    REQUIRE(q.front() == "");
    REQUIRE(q.back() == "");
    q.pop_front();
    REQUIRE(q.size() == 0);
    REQUIRE(q.empty());
    REQUIRE(q.front() == "");
    REQUIRE(q.back() == "");
}

TEST_CASE("dequeue-pop-back")
{
    DeQueue q;
    q.push_front(&email1);
    q.push_back(&email2);
    REQUIRE(q.front() == "hello");
    REQUIRE(q.back() == "world");
    q.pop_back();
    REQUIRE(q.size() == 1);
    REQUIRE(q.front() == "hello");
    REQUIRE(q.back() == "hello");
    REQUIRE(!q.empty());
    q.pop_back();
    REQUIRE(q.size() == 0);
    REQUIRE(q.empty());
    REQUIRE(q.front() == "");
    REQUIRE(q.back() == "");
    q.pop_back();
    REQUIRE(q.size() == 0);
    REQUIRE(q.empty());
    REQUIRE(q.front() == "");
    REQUIRE(q.back() == "");
}