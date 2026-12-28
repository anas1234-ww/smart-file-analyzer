#pragma once
#include <exception>
#include <iostream>
#include <string>
#include <filesystem>

namespace fs = std::filesystem;

enum class exception : int8_t {ok = 0 ,NOT_OPEN_FILE , FILE_NOT_FOUND};

struct FileInfo{
	
				std::string data{};
				
				fs::path path{};
				
				uint64_t size_bytes{0} ,  nmb_lines{0};
				
				exception is_ok = exception::ok;
				
				FileInfo() = default;

			    FileInfo(FileInfo&&) = default;
	
		        explicit FileInfo(std::string m_data_file , fs::path m_path , uint64_t m_size_bytes , uint64_t m_nmb_lines , bool m_is_ok) noexcept;
				
                FileInfo& operator=(FileInfo&&) = default;
				
				FileInfo& operator=(FileInfo&) = delete;
				
				
				void append_data(std::string m_data_line) noexcept;
				
				uint64_t get_nmb_lines() const noexcept;
};


