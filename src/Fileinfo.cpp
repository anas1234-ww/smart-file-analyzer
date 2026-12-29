#include "Fileinfo.hpp"



 FileInfo::FileInfo(std::string m_data_file , fs::path m_path , uint64_t m_size_bytes , uint64_t m_nmb_lines , bool m_is_ok)  noexcept {
			 	data = std::move(m_data_file);
				path = m_path;	

				 size_bytes = m_size_bytes; 
				 nmb_lines = m_nmb_lines;
 				 is_ok = m_is_ok;		
}

explicit operator bool() const {
  return (is_ok == exception::ok) ? true : false;
}

std::ostream& operator << (std::ostream & os , exception exc){
         switch (exc) {

             case exception::FILE_NOT_FOUND : os <<  "FILE_NOT_FOUND"; break; 
             case exception::NOT_OPEN_FILE : os           <<  "NOT_OPEN_FILE"; break;
             case exception::FILE_IS_EMPTY : os                <<  "FILE_IS_EMPTY"; break;                                                                        }                                                 return os;                                  }

void FileInfo::append_data(std::string m_data_line) noexcept {
				m_data_line.append("\n");
				data.append(std::move(m_data_line));
}
				
