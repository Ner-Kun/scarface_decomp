// verify: python portal/verify.py reports/to_submit/pc_0061AB60.cpp --va 0x0061AB60 --bin pc --match 'sub_0061AB60'
// bin: pc
// va: 0x0061AB60
// unit: byte twin of xb 0x001FFA70 (sub_001FFA70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001FFA60 (0x001FFA60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0061AB60 (0x001FFA70, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061A490(int);

class Class_0061AB60
{
public:
    void sub_0061AB60(int a1);
    char m_pad00[0x78];
    int m_Field78; // +0x78
};

void Class_0061AB60::sub_0061AB60(int a1)
{
    sub_0061A490(m_Field78);
}
