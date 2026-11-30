// verify: python portal/verify.py reports/to_submit/pc_00602490.cpp --va 0x00602490 --bin pc --match 'sub_00602490'
// bin: pc
// va: 0x00602490
// unit: byte twin of xb 0x001E82F0 (sub_001E82F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00602490 (0x001E82F0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00602490
{
public:
    bool sub_00602490(bool a1);
    char m_pad00[0xC0];
    bool m_FieldC0; // +0xC0
};

bool Class_00602490::sub_00602490(bool a1)
{
    m_FieldC0 = a1;
    return a1;
}
