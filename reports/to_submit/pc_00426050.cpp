// verify: python portal/verify.py reports/to_submit/pc_00426050.cpp --va 0x00426050 --bin pc --match '??1LOSManagerFlowClient@'
// bin: pc
// va: 0x00426050
// what: LOSManager::LOSManagerFlowClient destructor: puts back its vtable, then the FlowClient base destructor (0x00436590) runs.
// unit: the game's class LOSManager::LOSManagerFlowClient (vtable 0x00732CE4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};
namespace LOSManager {
class LOSManagerFlowClient : public FlowClient
{
public:
    virtual ~LOSManagerFlowClient();
};

LOSManagerFlowClient::~LOSManagerFlowClient()
{
}
}
