#include "FileBuffer.hpp"

namespace smart_file {
	
FileBuffer::FileBuffer(fs::path&& file_path) {
				std::ifstream rout(file_path);
				
				if (rout){
								
								std::string line_str{};
								file.path = std::move(file_path);
								while (std::getline(rout , line_str)){
												
												file.append_data(std::move(line_str));
												file.nmb_lines++;
								}
								
								file.size_bytes = file.data.size();
				}else throw std::runtime_error("The file is not found");
        
 }
				FileInfo FileBuffer::move_file() noexcept {
								
												return std::move(file);
								
				}
				FileBuffer::operator bool() const{
					return get_data().empty();
				}
			 const std::expected<std::string& ,  FileBuffer::get_data() const noexcept {
			 				 return file.data;
				}
}	
