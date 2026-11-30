// verify: python portal/verify.py reports/to_submit/pc_00557D00.cpp --va 0x00557D00 --bin pc --match 'sub_00557D00'
// bin: pc
// va: 0x00557D00
// unit: byte twin of xb 0x00149760 (sub_00149760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00557D00 (0x00149760, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00557D00
{
public:
    bool sub_00557D00(bool a1);
    char m_pad00[0x60];
    bool m_Field60; // +0x60
};

bool Class_00557D00::sub_00557D00(bool a1)
{
    m_Field60 = a1;
    return a1;
}
