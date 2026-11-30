// verify: python portal/verify.py reports/to_submit/pc_00435DC0.cpp --va 0x00435DC0 --bin pc --match 'sub_00435DC0'
// bin: pc
// va: 0x00435DC0
// unit: byte twin of xb 0x00184ED0 (sub_00184ED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435DC0 (0x00184ED0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00435DC0
{
public:
    bool sub_00435DC0(int a1);
    char m_pad00[0x18];
    int m_Field18; // +0x18
};

bool Class_00435DC0::sub_00435DC0(int a1)
{
    m_Field18 = a1;
    return true;
}
