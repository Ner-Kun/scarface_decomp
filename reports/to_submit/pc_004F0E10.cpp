// verify: python portal/verify.py reports/to_submit/pc_004F0E10.cpp --va 0x004F0E10 --bin pc --match 'sub_004F0E10'
// bin: pc
// va: 0x004F0E10
// unit: byte twin of xb 0x0022C920 (sub_0022C920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F0E10 (0x0022C920, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F0E10
{
public:
    bool sub_004F0E10();
    char m_pad00[0x34];
    bool m_Field34; // +0x34
};

bool Class_004F0E10::sub_004F0E10()
{
    return m_Field34;
}
