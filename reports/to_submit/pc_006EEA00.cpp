// verify: python portal/verify.py reports/to_submit/pc_006EEA00.cpp --va 0x006EEA00 --bin pc --match 'sub_006EEA00'
// bin: pc
// va: 0x006EEA00
// unit: byte twin of xb 0x002D0DE0 (sub_002D0DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00294AC0 (Proto 0x00294AC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EEA00 (Proto 0x002D0DE0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_006EBBD0();
};

extern "C" int DAT_0085CECC;

class Class_006EEA00
{
public:
    void sub_006EEA00();
    char m_pad00[0x8];
    Field20 m_Field08; // +0x08
    char m_pad09[0xB];
    Field20 m_Field14; // +0x14
    char m_pad15[0xB];
    Field20 m_Field20; // +0x20
};

void Class_006EEA00::sub_006EEA00()
{
    DAT_0085CECC = 0;
    m_Field20.sub_006EBBD0();
    m_Field14.sub_006EBBD0();
    m_Field08.sub_006EBBD0();
}
