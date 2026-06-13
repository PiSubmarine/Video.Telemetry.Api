#pragma once

namespace PiSubmarine::Video::Telemetry::Api
{
    enum class OperationalState
    {
        Stopped,
        Streaming,
        Faulted
    };
}
