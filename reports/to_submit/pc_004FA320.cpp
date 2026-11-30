// verify: python portal/verify.py reports/to_submit/pc_004FA320.cpp --va 0x004FA320 --bin pc --match 'sub_004FA320'
// bin: pc
// va: 0x004FA320
// unit: byte twin of xb 0x000F15C0 (sub_000F15C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA320 (0x000F15C0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA320
{
public:
    int sub_004FA320();
    char m_pad00[0x510];
    unsigned char m_Field510; // +0x510
};

int Class_004FA320::sub_004FA320()
{
    return m_Field510;
}
