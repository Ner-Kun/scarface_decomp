// verify: python portal/verify.py reports/to_submit/pc_004D10B0.cpp --va 0x004D10B0 --bin pc --match 'sub_004D10B0'
// bin: pc
// va: 0x004D10B0
// unit: byte twin of xb 0x000AB8A0 (sub_000AB8A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D10B0 (0x000AB8A0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D10B0
{
public:
    bool sub_004D10B0();
    char m_pad00[0x590];
    bool m_Field590; // +0x590
};

bool Class_004D10B0::sub_004D10B0()
{
    return m_Field590;
}
