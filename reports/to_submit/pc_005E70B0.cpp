// verify: python portal/verify.py reports/to_submit/pc_005E70B0.cpp --va 0x005E70B0 --bin pc --match 'vfunc_01@FlowClient@@|vfunc_01@FlowClient@'
// bin: pc
// va: 0x005E70B0
// what: FlowClient: Always returns 1.
// how: twin
// unit: byte twin of xb 0x001152E0 (FlowClient::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FlowClient::vfunc_01 (Proto 0x000F9A60), which was matched first;
// its addresses and names were swapped for this function's.
// FlowClient::vfunc_01 (Proto 0x001152E0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FlowClient
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1, int a2);
};

int FlowClient::vfunc_01(int a1, int a2)
{
    return 1;
}
