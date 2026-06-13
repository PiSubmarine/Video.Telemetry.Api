include("${PISUBMARINE_BUILD_SYSTEM}")

message("Adding library: ${PISUBMARINE_MODULE_NAME}")
add_library(${PISUBMARINE_MODULE_NAME} INTERFACE
        "../public/PiSubmarine/Video/Telemetry/Api/Faults.h"
        "../public/PiSubmarine/Video/Telemetry/Api/IProvider.h"
        "../public/PiSubmarine/Video/Telemetry/Api/OperationalState.h"
        "../public/PiSubmarine/Video/Telemetry/Api/Status.h")
target_include_directories(${PISUBMARINE_MODULE_NAME} INTERFACE "../public")
PiSubmarineInitTarget(${PISUBMARINE_MODULE_NAME})

PiSubmarineAddDependency("https://github.com/PiSubmarine/Error.Api.git" "")
target_link_libraries(${PISUBMARINE_MODULE_NAME} INTERFACE PiSubmarine.Error.Api)
