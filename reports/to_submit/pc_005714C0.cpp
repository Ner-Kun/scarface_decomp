// verify: python portal/verify.py reports/to_submit/pc_005714C0.cpp --va 0x005714C0 --bin pc --match 'sub_005714C0'
// bin: pc
// va: 0x005714C0
// unit: byte twin of xb 0x001631B0 (sub_001631B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005714C0 (0x001631B0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006683B0(int);

class Class_005714C0
{
public:
    void sub_005714C0(int a1);
    char m_pad00[0xB8];
    int m_FieldB8; // +0xB8
};

void Class_005714C0::sub_005714C0(int a1)
{
    m_FieldB8 = sub_006683B0(a1);
}
