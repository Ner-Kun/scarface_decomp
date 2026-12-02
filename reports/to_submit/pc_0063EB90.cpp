// verify: python portal/verify.py reports/to_submit/pc_0063EB90.cpp --va 0x0063EB90 --bin pc --match '??1MetaGameManagerFlowClient@MetaGameManager'
// bin: pc
// va: 0x0063EB90
// what: Destructor of MetaGameManager::MetaGameManagerFlowClient: calls the shared empty function 0x005E1BB0, then the destructor of its base FlowClient.
// unit: MetaGameManager::MetaGameManagerFlowClient::~MetaGameManagerFlowClient; the class names are the game's own type information (vtable 0x00765160)
// tool: claude-fable-5-2

void __cdecl sub_005E1BB0();

class FlowClient
{
public:
    virtual ~FlowClient();        // 0x00436590
};

namespace MetaGameManager
{
class MetaGameManagerFlowClient : public ::FlowClient
{
public:
    virtual ~MetaGameManagerFlowClient();
};
}

MetaGameManager::MetaGameManagerFlowClient::~MetaGameManagerFlowClient()
{
    sub_005E1BB0();
}
