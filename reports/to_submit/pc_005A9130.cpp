// verify: python portal/verify.py reports/to_submit/pc_005A9130.cpp --va 0x005A9130 --bin pc --match 'sub_005A9130'
// bin: pc
// va: 0x005A9130
// unit: byte twin of xb 0x001A5F70 (sub_001A5F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A9130 (0x001A5F70, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004C0630(int, int, int, int);

class Class_005A9130
{
public:
    void sub_005A9130(int a1);
    char m_pad00[0x170];
    int m_Field170; // +0x170
};

void Class_005A9130::sub_005A9130(int a1)
{
    m_Field170 = sub_004C0630(22, a1, 0, 0);
}
