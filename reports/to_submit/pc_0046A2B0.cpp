// verify: python portal/verify.py reports/to_submit/pc_0046A2B0.cpp --va 0x0046A2B0 --bin pc --match 'vfunc_02@FlowClient@@|vfunc_02@FlowClient@'
// bin: pc
// va: 0x0046A2B0
// what: FlowClient: Does nothing (an empty function, e.g. a base-class default).
// how: twin
// unit: byte twin of xb 0x00213430 (FlowClient::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// FlowClient::vfunc_02 (0x00213430, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void FlowClient::vfunc_02(int a1, int a2, int a3)
{
}
