// verify: python portal/verify.py reports/to_submit/pc_005A13F0.cpp --va 0x005A13F0 --bin pc --match 'sub_005A13F0'
// bin: pc
// va: 0x005A13F0
// unit: byte twin of xb 0x0018DF70 (sub_0018DF70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A13F0 (0x0018DF70, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A0930(void);

class Class_005A13F0
{
public:
    void sub_005A13F0(int a1);
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

void Class_005A13F0::sub_005A13F0(int a1)
{
    m_Field1AC = a1;
    sub_005A0930();
}
