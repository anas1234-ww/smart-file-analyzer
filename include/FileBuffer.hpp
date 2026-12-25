#pragma once
#include <iostream>
#include <sstream> //for stringstream
#include <fstream>
#include <memory>
#include <algorithm>
#include <filesystem>
#include <string>

#include "Fileinfo.hpp"



namespace fs = std::filesystem;

namespace smart_file{
		  		class FileBuffer{
		  						 private:
				       FileInfo file;
		  						 
		    		 public:
		  						   FileBuffer(fs::path&& file_path);
		  						 
		  						 
		  						 
		  						 FileInfo move_file() noexcept;
		  						 
		  						 const std::string& get_data() noexcept;
		  						 virtual ~FileBuffer() = default;
   };
}   
