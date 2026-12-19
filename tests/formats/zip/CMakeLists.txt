# Tests of the zip format: slate_archive_add_test(test_zip_<what> <file>.cpp [args])
slate_archive_add_test(test_zip_read test_zip_read.cpp ${SLATE_ARCHIVE_FIXTURES})
slate_archive_add_test(test_zip_write test_zip_write.cpp ${SLATE_ARCHIVE_CORPUS})
set_tests_properties(test_zip_write PROPERTIES FIXTURES_REQUIRED corpus)

if(SLATE_ARCHIVE_FUZZ)
    add_executable(fuzz_zip fuzz_zip.cpp)
    target_include_directories(fuzz_zip PRIVATE ${PROJECT_SOURCE_DIR}/src)
    target_compile_options(fuzz_zip PRIVATE -fsanitize=fuzzer,address,undefined)
    target_link_options(fuzz_zip PRIVATE -fsanitize=fuzzer,address,undefined)
    target_link_libraries(fuzz_zip PRIVATE slate-archive)
endif()

add_test(NAME test_zip_interop COMMAND sh ${CMAKE_CURRENT_SOURCE_DIR}/interop.sh $<TARGET_FILE:slate-archive-cli>
         ${SLATE_ARCHIVE_CORPUS})
set_tests_properties(test_zip_interop PROPERTIES LABELS slate SKIP_RETURN_CODE 77 FIXTURES_REQUIRED corpus TIMEOUT 300)
