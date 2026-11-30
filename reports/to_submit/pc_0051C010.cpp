// verify: python portal/verify.py reports/to_submit/pc_0051C010.cpp --va 0x0051C010 --bin pc --match 'sub_0051C010'
// bin: pc
// va: 0x0051C010
// unit: byte twin of xb 0x00112F80 (sub_00112F80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0051C010 (0x00112F80, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0051B290(int);
};

extern "C" int DAT_008239E8;

class Class_0051C010
{
public:
    bool sub_0051C010();
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

bool Class_0051C010::sub_0051C010()
{
    if ((m_Field74 & 2032) != 2032) {
        return ((Object*)DAT_008239E8)->sub_0051B290((int)this);
    }
    return true;
}
