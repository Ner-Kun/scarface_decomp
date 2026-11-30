// verify: python portal/verify.py reports/to_submit/pc_004C19C0.cpp --va 0x004C19C0 --bin pc --match 'sub_004C19C0'
// bin: pc
// va: 0x004C19C0
// unit: byte twin of xb 0x0009AFE0 (sub_0009AFE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C19C0 (0x0009AFE0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004C1770(void);

class Class_004C19C0
{
public:
    void sub_004C19C0(int a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
};

void Class_004C19C0::sub_004C19C0(int a1)
{
    m_Field28 = a1;
    sub_004C1770();
}
