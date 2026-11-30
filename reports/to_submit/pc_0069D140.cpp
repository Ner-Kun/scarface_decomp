// verify: python portal/verify.py reports/to_submit/pc_0069D140.cpp --va 0x0069D140 --bin pc --match 'vfunc_16@StateProp@prop@pure3d@@|vfunc_16@StateProp@prop@pure3d@'
// bin: pc
// va: 0x0069D140
// unit: byte twin of xb 0x00280C00 (pure3d::prop::StateProp::vfunc_16): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::prop::StateProp::vfunc_16 (Proto 0x0023C200), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::prop::StateProp::vfunc_16 (Proto 0x00280C00, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field98
{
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
};

namespace pure3d { namespace prop {

class StateProp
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    void sub_006ACFA0();
    char m_pad04[0x94];
    Field98* m_Field98; // +0x98
};

void StateProp::vfunc_16()
{
    m_Field98->vfunc_16();
    sub_006ACFA0();
}

} }
