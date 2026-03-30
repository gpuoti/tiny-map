#include "catch.hpp"
#include "tiny/map.hpp"

TEST_CASE("tiny::unordered_map can be iterated with range-based for loop") {
  tiny::unordered_map<int, std::string> tmap = {
    {1, "one"},
    {2, "two"},
    {3, "three"}
  };

  std::vector<std::pair<int, std::string>> items;
  for(const auto& item : tmap) {
    items.push_back(item);
  }

  REQUIRE(items.size() == 3);
  REQUIRE( (items[0] == std::make_pair<int, std::string>(1, "one"))   );
  REQUIRE( (items[1] == std::make_pair<int, std::string>(2, "two"))   );
  REQUIRE( (items[2] == std::make_pair<int, std::string>(3, "three")) );
}