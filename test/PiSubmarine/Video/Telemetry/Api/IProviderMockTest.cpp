#include <gtest/gtest.h>

#include "PiSubmarine/Error/Api/Result.h"
#include "PiSubmarine/Video/Telemetry/Api/IProviderMock.h"

namespace PiSubmarine::Video::Telemetry::Api
{
    TEST(IProviderMockTest, GetStatusReturnsConfiguredStatus)
    {
        IProviderMock providerMock;
        const auto expectedStatus = Status{
            .IsStreamingEnabled = true,
            .Subscribers = 2,
            .Operational = OperationalState::Faulted,
            .ActiveFaults = Faults::NetworkError
        };

        EXPECT_CALL(providerMock, GetStatus())
            .WillOnce(testing::Return(Error::Api::Result<Status>(expectedStatus)));

        const auto result = providerMock.GetStatus();

        ASSERT_TRUE(result.has_value());
        EXPECT_EQ(result.value(), expectedStatus);
    }
}
