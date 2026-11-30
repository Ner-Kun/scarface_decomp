// verify: python portal/verify.py reports/to_submit/pc_005ED1F0.cpp --va 0x005ED1F0 --bin pc --match 'sub_005ED1F0'
// bin: pc
// va: 0x005ED1F0
// unit: byte twin of xb 0x001D3D10 (sub_001D3D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005ED1F0 (0x001D3D10, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005ED1F0
{
public:
    void sub_005ED1F0();
    char m_pad00[0x114];
    bool m_Field114; // +0x114
};

void Class_005ED1F0::sub_005ED1F0()
{
    m_Field114 = true;
}
