// verify: python portal/verify.py reports/to_submit/pc_0051C710.cpp --va 0x0051C710 --bin pc --match 'sub_0051C710' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051C710
// unit: same source as xb 0x00113520 (sub_00113520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051C710 (0x00113520, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0051B340(int, int);
};

extern "C" int DAT_008239E8;

class Class_0051C710
{
public:
    void sub_0051C710(int a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
    unsigned char m_Field78; // +0x78
    char m_pad79[0x7];
    int m_Field80; // +0x80
};

void Class_0051C710::sub_0051C710(int a1)
{
    int r_eax;

    r_eax = m_Field74;
    r_eax &= 2032;
    if (r_eax != 2032) {
        r_eax = m_Field78;
        r_eax |= 1;
        m_Field78 = (unsigned char)r_eax;
        r_eax = *(int*)(a1 + 16);
        m_Field80 = r_eax;
        r_eax = ((Object*)DAT_008239E8)->sub_0051B340((int)this, 1);
    }
}
