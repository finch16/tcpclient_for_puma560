cmake_minimum_required(VERSION 3.16)
project(tcpclient)

include_directories(frame_codec)
add_subdirectory(frame_codec)
set(MYLIBS ${MYLIBS} frame_codec)

add_executable(${PROJECT_NAME} client.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE ${MYLIBS})
target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_23)

add_executable(${PROJECT_NAME}-deriv client_deriv.cpp)
target_link_libraries(${PROJECT_NAME}-deriv PRIVATE ${MYLIBS})
target_compile_features(${PROJECT_NAME}-deriv PRIVATE cxx_std_23)

add_executable(sender sender.cpp)
target_link_libraries(sender PRIVATE ${MYLIBS})
target_compile_features(sender PRIVATE cxx_std_23)

add_executable(float2bin float2bin.cpp)
target_link_libraries(float2bin PRIVATE ${MYLIBS})
target_compile_features(float2bin PRIVATE cxx_std_23)

add_executable(bin2float bin2float.cpp)
target_link_libraries(bin2float PRIVATE ${MYLIBS})
target_compile_features(bin2float PRIVATE cxx_std_23)
