// verify: python portal/verify.py reports/to_submit/pc_0043D7E0.cpp --va 0x0043D7E0 --bin pc --match 'vfunc_03@MovieFlowClient@@|vfunc_03@MovieFlowClient@'
// bin: pc
// va: 0x0043D7E0
// unit: byte twin of xb 0x00028920 (MovieFlowClient::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MovieFlowClient::vfunc_03 (0x00028920, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049A940(int);

class MovieFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
};

int MovieFlowClient::vfunc_03(int a1, int a2)
{
    sub_0049A940(3);
    return 1;
}
