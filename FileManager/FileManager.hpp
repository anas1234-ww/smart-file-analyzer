#pragma once


#include "FileBuffer.hpp"
#include <filesystem>
#include <memory>
#include <vector>

namespace sf = smart_file; 
namespace fs = std::filesystem; 
 
class FileaMnager{
	private:
	  std::vector<std::unique_ptr<sf::FileBuffer>> files;
	
	
	public:
	  FileaMnager(std::vector<fs::path>&& path_files);
};