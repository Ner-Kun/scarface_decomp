// verify: python portal/verify.py reports/to_submit/pc_0041D3E0.cpp --va 0x0041D3E0 --bin pc --match 'sub_0041D3E0'
// bin: pc
// va: 0x0041D3E0
// unit: byte twin of xb 0x000E8900 (sub_000E8900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041D3E0 (0x000E8900, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D3E0
{
public:
    bool sub_0041D3E0(bool a1);
    char m_pad00[0x50];
    bool m_Field50; // +0x50
};

bool Class_0041D3E0::sub_0041D3E0(bool a1)
{
    m_Field50 = a1;
    return true;
}
