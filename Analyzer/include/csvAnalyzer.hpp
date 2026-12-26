#pragma once
#include <algorithm>
#include <filesystem>
#include <iostream>
#include <sstream> //for stringstream
#include <string>
#include <string_view>

#include "FileBuffer.hpp"

namespace fs = std::filesystem;

namespace Analyzer {
class csvAnlz : public smart_file::FileBuffer {
  private:
     
     
     explicit csvAnlz(fs::path file_path) noexcept;
     
     std::string p_get_cell(const std::string& data , uint32_t col , uint32_t row) const; 
	 
	 std::string p_find_word(const std::string& data , std::string_view word) const;
				       
     
     std::string get_cell(uint32_t col , uint32_t row); 
     
	 std::string find_word(std::string_view word) const override;
	 
     ~csvAnlz() = default;
};        
}       
