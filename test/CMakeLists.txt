cmake_minimum_required(VERSION 3.16)

add_executable(tmap-test
  setup.cpp
  test_tiny_map_insert_and_retrieve.cpp
  tesT_tiny_map_iteration.cpp

)

target_link_libraries(tmap-test 
  PRIVATE
    tiny
)