// verify: python portal/verify.py reports/to_submit/pc_004B99F0.cpp --va 0x004B99F0 --bin pc --match 'vfunc_04@VarietyFile@@|vfunc_04@VarietyFile@'
// bin: pc
// va: 0x004B99F0
// unit: byte twin of xb 0x00094D00 (VarietyFile::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VarietyFile::vfunc_04 (0x00094D00, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004444D0(int);
extern "C" void __cdecl sub_0047F070(int);

class VarietyFile
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    int sub_00673C00();
};

void VarietyFile::vfunc_04(int a1)
{
    sub_004444D0(a1);
    sub_0047F070(sub_00673C00());
}
