#pragma once
#include <iostream>
#include <string>
#include <filesystem>

namespace fs = std::filesystem;

struct FileInfo{
				std::string data{};
				
				fs::path path{};
				
				uint64_t size_bytes{0} ,  nmb_lines{0};
				
				bool is_ok = false;
				
				FileInfo() = default;

			        FileInfo(FileInfo&&) = default;
	
				
		explicit		FileInfo(std::string m_data_file , fs::path m_path , uint64_t m_size_bytes , uint64_t m_nmb_lines , bool m_is_ok) noexcept;
				
 FileInfo& operator=(FileInfo&&) = default;
				
				FileInfo& operator=(FileInfo&) = delete;
				
				
				void append_data(std::string m_data_line) noexcept;
				
				uint64_t get_nmb_lines() const noexcept;
};
