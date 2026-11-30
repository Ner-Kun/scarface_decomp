// verify: python portal/verify.py reports/to_submit/pc_00646F90.cpp --va 0x00646F90 --bin pc --match 'vfunc_05@ScriptReader@fight@@|vfunc_05@ScriptReader@fight@'
// bin: pc
// va: 0x00646F90
// unit: byte twin of xb 0x0023CA50 (fight::ScriptReader::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ScriptReader::vfunc_05 (Proto 0x001FA4B0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ScriptReader::vfunc_05 (Proto 0x0023CA50, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];

namespace fight {

class ScriptReader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0xC];
    bool m_Field10; // +0x10
    char m_pad11[0x107];
    int m_Field118; // +0x118
    int m_Field11C; // +0x11C
};

int ScriptReader::vfunc_05()
{
    int r_eax;

    r_eax = m_Field10;
    if (!((unsigned char)r_eax)) {
        r_eax = (int)(&m_Field11C);
        if (m_Field118 == 2) goto L_1B;
    }
    r_eax = (int)DAT_0072FC64;
L_1B:
    return r_eax;
}

}
