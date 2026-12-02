// verify: python portal/verify.py reports/to_submit/pc_004BC740.cpp --va 0x004BC740 --bin pc --match '??1SubtitleFlowClient@SubtitleManager'
// bin: pc
// va: 0x004BC740
// what: Destructor of SubtitleManager::SubtitleFlowClient: calls the function 0x004BC010, then the destructor of its base FlowClient.
// unit: SubtitleManager::SubtitleFlowClient::~SubtitleFlowClient; the class names are the game's own type information (vtable 0x0073C2B0)
// tool: claude-fable-5-2

void __cdecl sub_004BC010();

class FlowClient
{
public:
    virtual ~FlowClient();        // 0x00436590
};

namespace SubtitleManager
{
class SubtitleFlowClient : public ::FlowClient
{
public:
    virtual ~SubtitleFlowClient();
};
}

SubtitleManager::SubtitleFlowClient::~SubtitleFlowClient()
{
    sub_004BC010();
}
