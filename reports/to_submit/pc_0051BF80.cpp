// verify: python portal/verify.py reports/to_submit/pc_0051BF80.cpp --va 0x0051BF80 --bin pc --match 'sub_0051BF80'
// bin: pc
// va: 0x0051BF80
// unit: byte twin of xb 0x00112EF0 (sub_00112EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051BF80 (0x00112EF0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0051B8D0(int, int, int);
};

extern "C" int DAT_008239E8;

class Class_0051BF80
{
public:
    void sub_0051BF80(int a1, int a2);
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

void Class_0051BF80::sub_0051BF80(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field74;
    r_eax &= 2032;
    if (r_eax != 2032) {
        r_eax = a1;
        r_eax = ((Object*)DAT_008239E8)->sub_0051B8D0((int)this, a1, a2);
    }
}
