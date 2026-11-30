// verify: python portal/verify.py reports/to_submit/pc_004C8F50.cpp --va 0x004C8F50 --bin pc --match 'sub_004C8F50'
// bin: pc
// va: 0x004C8F50
// unit: byte twin of xb 0x000A33C0 (sub_000A33C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C8F50 (0x000A33C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C8F50
{
public:
    bool sub_004C8F50(int a1);
    char m_pad00[0x24];
    bool m_Field24; // +0x24
};

bool Class_004C8F50::sub_004C8F50(int a1)
{
    return m_Field24;
}
