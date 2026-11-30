// verify: python portal/verify.py reports/to_submit/pc_0063B450.cpp --va 0x0063B450 --bin pc --match 'sub_0063B450'
// bin: pc
// va: 0x0063B450
// unit: byte twin of xb 0x0021C210 (sub_0021C210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0063B450 (0x0021C210, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006043C0(void);

class Class_0063B450
{
public:
    void sub_0063B450();
    char m_pad00[0x110];
    int m_Field110; // +0x110
};

void Class_0063B450::sub_0063B450()
{
    m_Field110 = sub_006043C0();
}
