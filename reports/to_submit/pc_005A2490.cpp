// verify: python portal/verify.py reports/to_submit/pc_005A2490.cpp --va 0x005A2490 --bin pc --match 'vfunc_11@GenericP3DMeter@@|vfunc_11@GenericP3DMeter@'
// bin: pc
// va: 0x005A2490
// unit: byte twin of xb 0x0018EF60 (GenericP3DMeter::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GenericP3DMeter::vfunc_11 (Proto 0x0016B5C0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericP3DMeter::vfunc_11 (Proto 0x0018EF60, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_004388F0();
};

class GenericP3DMeter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
};

void GenericP3DMeter::vfunc_11()
{
    m_Field10->sub_004388F0();
}
