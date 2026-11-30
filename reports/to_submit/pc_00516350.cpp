// verify: python portal/verify.py reports/to_submit/pc_00516350.cpp --va 0x00516350 --bin pc --match 'sub_00516350'
// bin: pc
// va: 0x00516350
// unit: byte twin of xb 0x0010D3C0 (sub_0010D3C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00516350 (0x0010D3C0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00516350
{
public:
    bool sub_00516350(bool a1);
    char m_pad00[0x63];
    bool m_Field63; // +0x63
};

bool Class_00516350::sub_00516350(bool a1)
{
    m_Field63 = a1;
    return a1;
}
