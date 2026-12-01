// verify: python portal/verify.py reports/to_submit/pc_0049C4F0.cpp --va 0x0049C4F0 --bin pc --match 'vfunc_02@SoundFlowClient@SoundManager@@|vfunc_02@SoundFlowClient@SoundManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0049C4F0
// what: Sound flow callback: calls a helper with 12, then either runs the stop routine (mode 1) or plays/handles the given sound, then calls the helper again.
// how: twin
// unit: same source as xb 0x00078F10 (SoundManager::SoundFlowClient::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SoundManager::SoundFlowClient::vfunc_02 (0x00078F10, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049C050(int);
extern "C" void __cdecl sub_005E1BB0(...);
extern "C" void __cdecl sub_006F22D0(void);

namespace SoundManager {

class SoundFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void SoundFlowClient::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(12);
    if (a3 == 1) {
        sub_006F22D0();
        sub_005E1BB0();
        return;
    }
    sub_0049C050(a1);
    sub_005E1BB0();
}

}
