#include "catch.hpp"  
#include "tiny/map.hpp"

#include <string>


TEST_CASE("Insert then retrieve elementary types"){
  tiny::unordered_map<int, std::string> tmap;

  SECTION( "insert one by one" ){
    tmap[1] = "one";
    tmap[2] = "two";
    tmap[3] = "three";
    
    REQUIRE(tmap[1]    == "one");
    REQUIRE(tmap.at(1) == "one");
    REQUIRE(tmap[2]    == "two");
    REQUIRE(tmap.at(2) == "two");
    REQUIRE(tmap[3]    == "three");
    REQUIRE(tmap.at(3) == "three");
    REQUIRE(tmap[42]   == "");

    REQUIRE_THROWS_AS(tmap.at(4), std::out_of_range);
  }

  SECTION( "assign from initializer list" ){
    tmap = {
      {1, "one"},
      {2, "two"},
      {3, "three"}
    };
    
    REQUIRE(tmap[1]    == "one");
    REQUIRE(tmap.at(1) == "one");
    REQUIRE(tmap[2]    == "two");
    REQUIRE(tmap.at(2) == "two");
    REQUIRE(tmap[3]    == "three");
    REQUIRE(tmap.at(3) == "three");
    REQUIRE(tmap[42]   == "");

    REQUIRE_THROWS_AS(tmap.at(4), std::out_of_range);
  }

  
}


TEST_CASE("tiny::map can be compared"){
  tiny::unordered_map<int, std::string> tmap1 = {
    {1, "one"},
    {2, "two"},
    {3, "three"}
  };

  tiny::unordered_map<int, std::string> tmap2 = {
    {2, "two"},
    {1, "one"},
    {3, "three"}
  };

  REQUIRE(tmap1 == tmap2);

  tiny::unordered_map<int, std::string> tmap_different1 = {
    {1, "ONE"},
    {2, "two"},
    {3, "three"}
  };

  REQUIRE(tmap1 != tmap_different1);

  tiny::unordered_map<int, std::string> tmap_different2 = {
    {1, "one"},
    {2, "two"},
    {3, "three"},
    {4, "four"}
  };

  REQUIRE(tmap1 != tmap_different2);
}