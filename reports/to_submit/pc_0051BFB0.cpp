// verify: python portal/verify.py reports/to_submit/pc_0051BFB0.cpp --va 0x0051BFB0 --bin pc --match 'sub_0051BFB0'
// bin: pc
// va: 0x0051BFB0
// unit: byte twin of xb 0x00112F20 (sub_00112F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00112E90 (0x00112E90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0051BFB0 (0x00112F20, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0051B050(int, int);
};

extern "C" int DAT_008239E8;

class Class_0051BFB0
{
public:
    bool sub_0051BFB0(int a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

bool Class_0051BFB0::sub_0051BFB0(int a1)
{
    if ((m_Field74 & 2032) != 2032) {
        return ((Object*)DAT_008239E8)->sub_0051B050((int)this, a1);
    }
    return false;
}
