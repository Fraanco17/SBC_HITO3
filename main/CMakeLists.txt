# See the build system documentation in IDF programming guide
# for more information about component CMakeLists.txt files.

idf_component_register(
    SRCS main.c         # list the source files of this component
    SRC_DIRS "include/wifi" "include/storage" "include/server" "include/adc_read" "include/parse_util"
    INCLUDE_DIRS "."        # optional, add here public include directories
    PRIV_INCLUDE_DIRS   # optional, add here private include directories
    REQUIRES nvs_flash esp_wifi           # optional, list the public requirements (component names)
    PRIV_REQUIRES nvs_flash esp_wifi      # optional, list the private requirements
)
