// verify: python portal/verify.py reports/to_submit/pc_004F0FB0.cpp --va 0x004F0FB0 --bin pc --match 'sub_004F0FB0'
// bin: pc
// va: 0x004F0FB0
// unit: byte twin of xb 0x0022CA70 (sub_0022CA70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F0FB0 (0x0022CA70, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F0FB0
{
public:
    bool sub_004F0FB0(bool a1);
    int m_Field00; // +0x00
    char m_pad04[0x2D];
    bool m_Field31; // +0x31
};

bool Class_004F0FB0::sub_004F0FB0(bool a1)
{
    m_Field31 = a1;
    *(bool*)(m_Field00 + 128) = a1;
    return a1;
}
