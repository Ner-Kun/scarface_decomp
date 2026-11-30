// verify: python portal/verify.py reports/to_submit/pc_004422E0.cpp --va 0x004422E0 --bin pc --match 'vfunc_04@FEGroupObject@@|vfunc_04@FEGroupObject@'
// bin: pc
// va: 0x004422E0
// unit: byte twin of xb 0x0020C440 (FEGroupObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// FEGroupObject::vfunc_04 (0x0020C440, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004444D0(void);

class FEGroupObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};

void FEGroupObject::vfunc_04()
{
    sub_004444D0();
}
