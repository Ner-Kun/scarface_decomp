// verify: python portal/verify.py reports/to_submit/pc_00646F60.cpp --va 0x00646F60 --bin pc --match 'vfunc_04@ScriptReader@fight@@|vfunc_04@ScriptReader@fight@'
// bin: pc
// va: 0x00646F60
// unit: byte twin of xb 0x0023CA20 (fight::ScriptReader::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ScriptReader::vfunc_04 (Proto 0x001FA480), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ScriptReader::vfunc_04 (Proto 0x0023CA20, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00646E20(void);

namespace fight {

class ScriptReader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0xC];
    bool m_Field10; // +0x10
    char m_pad11[0x107];
    int m_Field118; // +0x118
};

bool ScriptReader::vfunc_04()
{
    sub_00646E20();
    if (m_Field10) {
        return false;
    }
    return m_Field118 == 2;
}

}
