#include "csvAnalyzer.hpp"
#include <iostream>
#include <sstream>
#include <string>
#include <string_view>


namespace fs = std::filesystem;
 
namespace Analyzer {
 
			  csvAnlz::csvAnlz(fs::path file_path) noexcept : FileBuffer(std::move(file_path)){}
				
				  std::string csvAnlz::p_get_cell(const std::string& data , uint32_t col , uint32_t row) const{
				  			  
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
		  std::string csvAnlz::p_find_word(const std::string& data , std::string_view word) const{
			  	      std::string line{};
					  std::istringstream iss( data);
					  
					  while (std::getline(iss , line)){
						   std::string qalima{};
						   while(std::getline(iss , qalima , ',')){
							  if (qalima == word) {
								  return line;
							  }
						   }
					  }
					  line = "";
					  return line;
		  }		
			  
		  std::string csvAnlz::get_cell(uint32_t col , uint32_t row){
		  			  return p_get_cell(get_data() , col , row);
		  }
		  
		  std::string csvAnlz::find_word(std::string_view word) const{
			  
			          return p_find_word(get_data() , word);
		  }
				
				
}

