// verify: python portal/verify.py reports/to_submit/pc_005976B0.cpp --va 0x005976B0 --bin pc --match 'sub_005976B0'
// bin: pc
// va: 0x005976B0
// unit: byte twin of xb 0x00184F00 (sub_00184F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005976B0 (0x00184F00, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005976B0
{
public:
    bool sub_005976B0(bool a1);
    char m_pad00[0x2C];
    bool m_Field2C; // +0x2C
};

bool Class_005976B0::sub_005976B0(bool a1)
{
    m_Field2C = a1;
    return true;
}
