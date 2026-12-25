#pragma once
#include <algorithm>
#include <filesystem>
#include <iostream>
#include <sstream> //for stringstream
#include <string>

#include "FileBuffer.hpp"

namespace fs = std::filesystem;

namespace Analyzer {
class csvAnlz : public smart_file::FileBuffer {
  private:
     
     
     explicit csvAnlz(fs::path file_path) noexcept;
     
     std::string p_loc_file(const std::string& data , uint32_t col , uint32_t row); 
  
  
  public:
     
     
     std::string loc_file(uint32_t col , uint32_t row); 
     
     ~csvAnlz() = default;
};        
}       
