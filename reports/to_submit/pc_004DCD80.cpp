// verify: python portal/verify.py reports/to_submit/pc_004DCD80.cpp --va 0x004DCD80 --bin pc --match 'sub_004DCD80'
// bin: pc
// va: 0x004DCD80
// unit: byte twin of xb 0x000B83E0 (sub_000B83E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DCD80 (0x000B83E0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DCD80
{
public:
    bool sub_004DCD80();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

bool Class_004DCD80::sub_004DCD80()
{
    int t1;

    t1 = m_Field04;
    if (m_Field04) {
        return *(bool*)(t1 + 18);
    }
    return false;
}
