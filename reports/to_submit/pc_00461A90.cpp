// verify: python portal/verify.py reports/to_submit/pc_00461A90.cpp --va 0x00461A90 --bin pc --match '??1RenderFlowClient@'
// bin: pc
// va: 0x00461A90
// what: renderer::RenderFlowClient destructor: puts back its vtable, then the FlowClient base destructor (0x00436590) runs.
// unit: the game's class renderer::RenderFlowClient (vtable 0x0073782C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class FlowClient
{
public:
    virtual ~FlowClient();
};
namespace renderer {
class RenderFlowClient : public FlowClient
{
public:
    virtual ~RenderFlowClient();
};

RenderFlowClient::~RenderFlowClient()
{
}
}
