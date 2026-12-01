// verify: python portal/verify.py reports/to_submit/pc_0068AE10.cpp --va 0x0068AE10 --bin pc --match 'vfunc_05@TextureBuilder@pure3d@@|vfunc_05@TextureBuilder@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0068AE10
// unit: same source as xb 0x002621E0 (pure3d::TextureBuilder::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::TextureBuilder::vfunc_05 (Proto 0x0021B830), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextureBuilder::vfunc_05 (Proto 0x002621E0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class TextureBuilder
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    int m_Field04; // +0x04
    char m_pad08[0x4];
    int m_Field0C; // +0x0C
    char m_pad10[0x4];
    int m_Field14; // +0x14
};

int TextureBuilder::vfunc_05()
{
    if (m_Field04) {
        if (!m_Field14) goto L_15;
        return *(int*)(m_Field0C + 84);
    }
L_15:
    return 0;
}

}
