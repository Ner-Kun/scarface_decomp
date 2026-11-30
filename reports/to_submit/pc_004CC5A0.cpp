// verify: python portal/verify.py reports/to_submit/pc_004CC5A0.cpp --va 0x004CC5A0 --bin pc --match 'sub_004CC5A0'
// bin: pc
// va: 0x004CC5A0
// unit: byte twin of xb 0x000A6B90 (sub_000A6B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CC5A0 (0x000A6B90, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CC5A0
{
public:
    void* sub_004CC5A0();
    char m_pad00[0x80];
    int m_Field80; // +0x80
};

void* Class_004CC5A0::sub_004CC5A0()
{
    return &m_Field80;
}
