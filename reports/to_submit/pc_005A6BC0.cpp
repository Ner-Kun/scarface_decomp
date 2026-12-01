// verify: python portal/verify.py reports/to_submit/pc_005A6BC0.cpp --va 0x005A6BC0 --bin pc --match 'vfunc_07@NumericTextField@@|vfunc_07@NumericTextField@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A6BC0
// unit: same source as xb 0x0019D3E0 (NumericTextField::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NumericTextField::vfunc_06 (Proto 0x00173380), which was matched first;
// its addresses and names were swapped for this function's.
// NumericTextField::vfunc_07 (Proto 0x0019D3E0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00438F20(int);

class NumericTextField
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a1, int a2, int a3);
    int m_Field04; // +0x04
    char m_pad08[0x10];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

bool NumericTextField::vfunc_07(int a1, int a2, int a3)
{
    if (a1) {
        m_Field04 = sub_00438F20(a1);
    }
    m_Field18 = a2;
    m_Field1C = a3;
    return m_Field04;
}
