// verify: python portal/verify.py reports/to_submit/pc_006473D0.cpp --va 0x006473D0 --bin pc --match 'vfunc_09@ScriptReader@fight@@|vfunc_09@ScriptReader@fight@'
// bin: pc
// va: 0x006473D0
// unit: byte twin of xb 0x0023CEA0 (fight::ScriptReader::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ScriptReader::vfunc_09 (Proto 0x001FA8F0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ScriptReader::vfunc_09 (Proto 0x0023CEA0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace fight {

class ScriptReader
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
    char m_pad04[0x218];
    int m_Field21C; // +0x21C
    char m_pad220[0x100];
    bool m_Field320; // +0x320
};

void ScriptReader::vfunc_09()
{
    m_Field21C += 1;
    m_Field320 = false;
    vfunc_08();
}

}
