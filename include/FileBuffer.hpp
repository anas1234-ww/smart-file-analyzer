#pragma once
#include <ios>
#include <iostream>
#include <sstream> //for stringstream
#include <fstream>
#include <memory>
#include <algorithm>
#include <filesystem>
#include <expected>
#include <string>

#include "Fileinfo.hpp"



namespace fs = std::filesystem;

namespace smart_file{
		  		class FileBuffer{
		  			 private:
				       FileInfo file;
               	 
		    		 public:
		  						   FileBuffer(fs::path&& file_path);
		  						 
		  						 
		  						 
                     std::expected<FileInfo , exception> move_file() noexcept;
		  						 
		  						 const std::expected<std::refrence_warpper<std::string> , exception> get_data() const noexcept;
								 virtual std::expected<std::string , exception> find_word(std::string_view word) const = 0;
								 explicit operator bool() const;
		  						 virtual ~FileBuffer() = default;
               };
}  // namespace smart_file 
