#pragma once

#include <gmock/gmock.h>
#include <ITTSProvider.h>

namespace rdk {
namespace tts {

class MockAudioSource : public IAudioSource {
public:
    MOCK_METHOD(int, read,
        (uint8_t* dst, size_t max), (override));

    MOCK_METHOD(void, cancel,
        (), (override));

    MOCK_METHOD(SynthesisStatus, lastStatus,
        (), (const, override));
};

class MockITTSProvider : public ITTSProvider {
public:
    MOCK_METHOD(ProviderStatus, configure,
        (const std::string& config), (override));

    MOCK_METHOD(ProviderStatus, open,
        (), (override));

    MOCK_METHOD(std::unique_ptr<IAudioSource>, synthesize,
        (const SynthesisRequest& params,
         AudioFormat& format,
         SynthesisStatus& status), (override));

    MOCK_METHOD(void, cancelAll,
        (), (override));

    MOCK_METHOD(ProviderStatus, close,
        (), (override));

    MOCK_METHOD(std::vector<Voice>, listVoices,
        (ProviderStatus& status), (override));
};

} // namespace tts
} // namespace rdk
