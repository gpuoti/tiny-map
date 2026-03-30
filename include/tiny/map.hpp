#ifndef STLEXT_TMAP_HPP
#define STLEXT_TMAP_HPP

#include <tuple>
#include <vector>
#include <algorithm>
#include <stdexcept>

namespace tiny {
  template <typename K, typename V>
  class unordered_map {

  public:
    using key_t   = K;
    using value_t = V;

    using item_t = std::pair<key_t, value_t>;
    using iterator_t = typename std::vector<item_t>::iterator;
    using const_iterator_t = typename std::vector<item_t>::const_iterator;


    unordered_map() = default;

    unordered_map (const std::initializer_list<item_t>& items) 
    : m_items(items) 
    {}


    bool operator==(const unordered_map& other) const 
    {
      if(m_items.size() != other.m_items.size()) {
        return false;
      }

      return std::all_of(m_items.begin(), m_items.end(), [&other](const item_t& item) {
        auto other_item = find(other.m_items.begin(), other.m_items.end(), item);
        return other_item != other.m_items.end();
      });
    }


    bool operator!=(const unordered_map& other) const 
    {
      return !(*this == other);
    }


    value_t& operator[](const key_t& key) 
    {
      auto item = find_if(m_items.begin(), m_items.end(), [&key](const item_t& item) {
        return item.first == key;
      });

      if(item == m_items.end()) {
        m_items.emplace_back(key, value_t{});
        item = m_items.end() - 1;
      }

      return item->second;
    }


    const value_t& at(const key_t& key) const 
    {
      auto item = find_if( 
        m_items.begin(), 
        m_items.end(), 
        [&key](const item_t& item) {
          return item.first == key;
        });

      if(item == m_items.end()) {
        throw std::out_of_range("Key not found: " + std::to_string(key));
      }

      return item->second;
    }


    iterator_t begin() {
      return m_items.begin();
    }


    const_iterator_t begin() const {
      return m_items.begin();
    }


    iterator_t end() {
      return m_items.end();
    }

    
    const_iterator_t end() const {
      return m_items.end();
    }



     
  private:
    std::vector<item_t> m_items;

  };
}


#endif