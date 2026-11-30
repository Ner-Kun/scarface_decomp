// verify: python portal/verify.py reports/to_submit/pc_0041FEC0.cpp --va 0x0041FEC0 --bin pc --match 'sub_0041FEC0'
// bin: pc
// va: 0x0041FEC0
// unit: byte twin of xb 0x000117E0 (sub_000117E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041FEC0 (0x000117E0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041FEC0
{
public:
    void sub_0041FEC0(int a1);
    char m_pad00[0x20];
    unsigned short m_Field20; // +0x20
};

void Class_0041FEC0::sub_0041FEC0(int a1)
{
    m_Field20 = (unsigned short)a1;
}
