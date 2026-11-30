// verify: python portal/verify.py reports/to_submit/pc_00479900.cpp --va 0x00479900 --bin pc --match 'sub_00479900'
// bin: pc
// va: 0x00479900
// unit: byte twin of xb 0x0005E580 (sub_0005E580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00479900 (0x0005E580, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB8
{
    void sub_00479700(int, int);
};

class Class_00479900
{
public:
    void sub_00479900(int a1, int a2);
    char m_pad00[0xB8];
    FieldB8* m_FieldB8; // +0xB8
};

void Class_00479900::sub_00479900(int a1, int a2)
{
    m_FieldB8->sub_00479700(a2, a1);
}
