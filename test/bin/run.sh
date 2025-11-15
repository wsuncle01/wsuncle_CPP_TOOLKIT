SHELL_FOLDER=$(dirname "$0")
# echo ${SHELL_FOLDER}
BUILD_FOLDER="${SHELL_FOLDER}/../build"

(
    ${BUILD_FOLDER}/MAIN ./
)