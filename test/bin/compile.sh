SHELL_FOLDER=$(dirname "$0")
# echo ${SHELL_FOLDER}
BUILD_FOLDER="${SHELL_FOLDER}/../build"
(
    cd ${BUILD_FOLDER};
    make -j32 | tee Compile.log;
)