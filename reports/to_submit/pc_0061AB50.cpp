// verify: python portal/verify.py reports/to_submit/pc_0061AB50.cpp --va 0x0061AB50 --bin pc --match 'sub_0061AB50'
// bin: pc
// va: 0x0061AB50
// unit: byte twin of xb 0x001FFA60 (sub_001FFA60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0061AB50 (0x001FFA60, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061A3C0(int);

class Class_0061AB50
{
public:
    void sub_0061AB50(int a1);
    char m_pad00[0x78];
    int m_Field78; // +0x78
};

void Class_0061AB50::sub_0061AB50(int a1)
{
    sub_0061A3C0(m_Field78);
}
