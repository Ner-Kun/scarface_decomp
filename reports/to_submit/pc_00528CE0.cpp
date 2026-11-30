// verify: python portal/verify.py reports/to_submit/pc_00528CE0.cpp --va 0x00528CE0 --bin pc --match 'sub_00528CE0'
// bin: pc
// va: 0x00528CE0
// unit: byte twin of xb 0x0011D9C0 (sub_0011D9C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00528CE0 (0x0011D9C0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00528910(int);
};

extern "C" int DAT_00824978;

class Class_00528CE0
{
public:
    void sub_00528CE0(int a1, int a2);
    void sub_004BF5B0(int);
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

void Class_00528CE0::sub_00528CE0(int a1, int a2)
{
    sub_004BF5B0(((Object*)DAT_00824978)->sub_00528910(a1));
    m_Field14 = a2;
}
