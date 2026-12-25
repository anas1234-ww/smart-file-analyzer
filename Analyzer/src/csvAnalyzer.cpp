#include "csvAnalyzer.hpp"


namespace fs = std::filesystem;
 
namespace Analyzer {
				
			  csvAnlz::csvAnlz(fs::path file_path) noexcept : FileBuffer(std::move(file_path)){}
				
				  std::string csvAnlz::p_loc_file(const std::string& data , uint32_t col , uint32_t row){
				  			  
							  uint32_t  m_col = 0 , m_row = 0;
							  
							  
							  std::string line{};
				  			std::istringstream iss(data);  
				  			  
							  read_line:
							   std::getline(iss , line);
							   if (m_col != col){
							   			  m_col++;
							   			  goto read_line;
							   } 
							  
							  std::string qalima{};
							  read_qalima:
							  
							   std::getline(iss , qalima , ',');
							   if (m_row != row){
							   			  m_row++;
							   			  goto read_qalima;
							   }
							   return qalima;
				}
			  
		  std::string csvAnlz::loc_file(uint32_t col , uint32_t row){
		  			  return p_loc_file(get_data() , col , row);
		  }
				
				
}

