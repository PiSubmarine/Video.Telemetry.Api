#pragma once

#include "PiSubmarine/Video/Telemetry/Api/Faults.h"
#include "PiSubmarine/Video/Telemetry/Api/OperationalState.h"

namespace PiSubmarine::Video::Telemetry::Api
{
    struct Status
    {
        bool IsStreamingEnabled = false;
        int Subscribers = 0;
        OperationalState Operational = OperationalState::Stopped;
        Faults ActiveFaults{};

        [[nodiscard]] bool HasAnyFault() const
        {
            return static_cast<uint32_t>(ActiveFaults) != 0;
        }

        [[nodiscard]] bool operator==(const Status&) const = default;
    };
}
