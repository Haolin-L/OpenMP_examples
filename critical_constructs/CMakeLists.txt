set(SOURCES
    # 只添加一个cpp
    demo01.cpp
)

add_executable(critical_constructs ${SOURCES})

if(OpenMP_CXX_FOUND)
    target_link_libraries(critical_constructs OpenMP::OpenMP_CXX)
endif()
