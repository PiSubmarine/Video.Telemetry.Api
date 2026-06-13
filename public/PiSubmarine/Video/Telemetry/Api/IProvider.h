#pragma once

#include "PiSubmarine/Error/Api/Result.h"
#include "PiSubmarine/Video/Telemetry/Api/Status.h"

namespace PiSubmarine::Video::Telemetry::Api
{
    class IProvider
    {
    public:
        virtual ~IProvider() = default;

        [[nodiscard]] virtual Error::Api::Result<Status> GetStatus() const = 0;
    };
}
