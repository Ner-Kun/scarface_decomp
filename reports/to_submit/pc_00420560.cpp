// verify: python portal/verify.py reports/to_submit/pc_00420560.cpp --va 0x00420560 --bin pc --match 'vfunc_00@FlowClient@@|vfunc_00@FlowClient@'
// bin: pc
// va: 0x00420560
// what: FlowClient's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x00011F90 (FlowClient::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FlowClient::vfunc_00 (0x00011F90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00436590(void);
extern "C" void __cdecl sub_0043CE70(int);

class FlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual FlowClient* vfunc_00(int a1);
};

FlowClient* FlowClient::vfunc_00(int a1)
{
    sub_00436590();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}
