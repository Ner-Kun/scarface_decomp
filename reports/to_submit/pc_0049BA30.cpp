// verify: python portal/verify.py reports/to_submit/pc_0049BA30.cpp --va 0x0049BA30 --bin pc --match '??1SoundFlowClient@SoundManager'
// bin: pc
// va: 0x0049BA30
// what: Destructor of SoundManager::SoundFlowClient: calls the function 0x0049B610, then the destructor of its base FlowClient.
// unit: SoundManager::SoundFlowClient::~SoundFlowClient; the class names are the game's own type information (vtable 0x0073AD48)
// tool: claude-fable-5-2

void __cdecl sub_0049B610();

class FlowClient
{
public:
    virtual ~FlowClient();        // 0x00436590
};

namespace SoundManager
{
class SoundFlowClient : public ::FlowClient
{
public:
    virtual ~SoundFlowClient();
};
}

SoundManager::SoundFlowClient::~SoundFlowClient()
{
    sub_0049B610();
}
