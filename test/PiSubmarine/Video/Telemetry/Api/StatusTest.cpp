#include <gtest/gtest.h>

#include "PiSubmarine/Video/Telemetry/Api/Status.h"

namespace PiSubmarine::Video::Telemetry::Api
{
    TEST(StatusTest, HasAnyFaultReturnsFalseWhenNoFaultsAreActive)
    {
        const Status status{
            .IsStreamingEnabled = false,
            .Subscribers = 0,
            .Operational = OperationalState::Stopped,
            .ActiveFaults = static_cast<Faults>(0)
        };

        EXPECT_FALSE(status.HasAnyFault());
    }

    TEST(StatusTest, HasAnyFaultReturnsTrueWhenFaultIsActive)
    {
        const Status status{
            .IsStreamingEnabled = false,
            .Subscribers = 0,
            .Operational = OperationalState::Stopped,
            .ActiveFaults = Faults::SourceError
        };

        EXPECT_TRUE(status.HasAnyFault());
    }

    TEST(StatusTest, EqualityComparesAllFields)
    {
        const Status left{
            .IsStreamingEnabled = true,
            .Subscribers = 3,
            .Operational = OperationalState::Streaming,
            .ActiveFaults = Faults::ConfigError
        };

        const Status right{
            .IsStreamingEnabled = true,
            .Subscribers = 3,
            .Operational = OperationalState::Streaming,
            .ActiveFaults = Faults::ConfigError
        };

        EXPECT_EQ(left, right);
    }
}
