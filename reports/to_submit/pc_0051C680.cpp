// verify: python portal/verify.py reports/to_submit/pc_0051C680.cpp --va 0x0051C680 --bin pc --match 'sub_0051C680'
// bin: pc
// va: 0x0051C680
// unit: same source as xb 0x00113450 (sub_00113450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0051C680 (0x00113450, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0051B300(int, float);
};

extern "C" int DAT_008239E8;

class Class_0051C680
{
public:
    int sub_0051C680(float a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

int Class_0051C680::sub_0051C680(float a1)
{
    int r_eax;

    r_eax = m_Field74;
    r_eax &= 2032;
    if (r_eax != 2032) {
        r_eax = ((Object*)DAT_008239E8)->sub_0051B300((int)this, a1 * a1);
    }
    return r_eax;
}
