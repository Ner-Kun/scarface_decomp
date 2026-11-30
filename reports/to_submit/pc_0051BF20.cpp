// verify: python portal/verify.py reports/to_submit/pc_0051BF20.cpp --va 0x0051BF20 --bin pc --match 'sub_0051BF20'
// bin: pc
// va: 0x0051BF20
// unit: byte twin of xb 0x00112E90 (sub_00112E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0051BF20 (0x00112E90, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0051AFF0(int, int);
};

extern "C" int DAT_008239E8;

class Class_0051BF20
{
public:
    bool sub_0051BF20(int a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

bool Class_0051BF20::sub_0051BF20(int a1)
{
    if ((m_Field74 & 2032) != 2032) {
        return ((Object*)DAT_008239E8)->sub_0051AFF0((int)this, a1);
    }
    return false;
}
