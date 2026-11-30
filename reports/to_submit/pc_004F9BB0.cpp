// verify: python portal/verify.py reports/to_submit/pc_004F9BB0.cpp --va 0x004F9BB0 --bin pc --match 'sub_004F9BB0'
// bin: pc
// va: 0x004F9BB0
// unit: byte twin of xb 0x000F0E20 (sub_000F0E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9BB0 (0x000F0E20, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F9BB0
{
public:
    bool sub_004F9BB0();
    char m_pad00[0x54C];
    bool m_Field54C; // +0x54C
};

bool Class_004F9BB0::sub_004F9BB0()
{
    return m_Field54C;
}
