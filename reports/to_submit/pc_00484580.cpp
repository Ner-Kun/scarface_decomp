// verify: python portal/verify.py reports/to_submit/pc_00484580.cpp --va 0x00484580 --bin pc --match '??1SaveGameManagerFlowClient@'
// bin: pc
// va: 0x00484580
// what: SaveGameManagerFlowClient destructor: puts back its vtable, then the FlowClient base destructor (0x00436590) runs.
// unit: the game's class SaveGameManagerFlowClient (vtable 0x00739290, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};
class SaveGameManagerFlowClient : public FlowClient
{
public:
    virtual ~SaveGameManagerFlowClient();
};

SaveGameManagerFlowClient::~SaveGameManagerFlowClient()
{
}
