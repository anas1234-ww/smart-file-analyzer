#include <iostream>
#include "Fileinfo.hpp"
#include "FileBuffer.hpp"
#include "csvAnalyzer.hpp"

namespace sf = smart_file;
int main(void){
				sf::FileBuffer fb("/storage/emulated/0/Nasa_Project/data/PS_2026.06.23_10.47.28.csv");
						FileInfo file = fb.move_file();
										
								std::cout << "the num of line is : " << file.nmb_lines << std::endl << "the path of file : " << file.path << std::endl << "the size of file : " << file.size_bytes << " byte" << std::endl << "the file is ok : " << file.is_ok;


							
								return 0;
}
