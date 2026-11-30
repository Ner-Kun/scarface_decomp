// verify: python portal/verify.py reports/to_submit/pc_004D0C20.cpp --va 0x004D0C20 --bin pc --match 'sub_004D0C20'
// bin: pc
// va: 0x004D0C20
// unit: byte twin of xb 0x000AB4F0 (sub_000AB4F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0C20 (0x000AB4F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0C20
{
public:
    bool sub_004D0C20();
    char m_pad00[0x2A5];
    bool m_Field2A5; // +0x2A5
};

bool Class_004D0C20::sub_004D0C20()
{
    return m_Field2A5;
}
