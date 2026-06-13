#pragma once

#include <cstdint>

namespace PiSubmarine::Video::Telemetry::Api
{
    enum class Faults : uint32_t
    {
        SourceError = (1 << 0),
        ConfigError = (1 << 1),
        NetworkError = (1 << 2)
    };
}
