#include "FileBuffer.hpp"

namespace smart_file {
	
FileBuffer::FileBuffer(fs::path&& file_path) {

        if (!(fs::exists(file_path)))file.is_ok = exception::FILE_NOT_FOUND;     

				std::ifstream rout(file_path);
				
				if (rout){
								
								std::string line_str{};
								file.path = std::move(file_path);
								while (std::getline(rout , line_str)){
												
												file.append_data(std::move(line_str));
												file.nmb_lines++;
								}

								if (file.data.size() == 0) file.is_ok = exception::FILE_IS_EMPTY;
                else file.size_bytes = file.data.size();

				}else file.is_ok = exception::FILE_IS_EMPTY;
        
 }
          std::expected<FileInfo , exception>  FileBuffer::move_file() noexcept {
								//check if file ok or not
               if (file) return std::unexpected(file.is_ok);

					     return std::move(file);
								
				}
  
			 const std::expected<std::refrence_wrpper<std::string> , exception>  FileBuffer::get_data() const noexcept {

               if (file) return std::unexpected(file.is_ok);
			 				 return file.data;
				}
}	// namespace smart_file
