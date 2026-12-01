// verify: python portal/verify.py reports/to_submit/pc_005DDA70.cpp --va 0x005DDA70 --bin pc --match 'sub_005DDA70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005DDA70
// unit: same source as xb 0x001C6A50 (sub_001C6A50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00191510 (Proto 0x00191510), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DDA70 (Proto 0x001C6A50, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005DDCF0(int);
};

extern "C" int DAT_0082A2C0;

class Class_005DDA70
{
public:
    bool sub_005DDA70(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    bool m_Field10; // +0x10
    char m_pad11[0x3F];
    bool m_Field50; // +0x50
};

bool Class_005DDA70::sub_005DDA70(int a1)
{
    int t1;

    if (m_Field50) {
        return false;
    }
    m_Field50 = true;
    m_Field00 = a1;
    m_Field0C = 20;
    t1 = ((Object*)DAT_0082A2C0)->sub_005DDCF0(a1);
    m_Field04 = t1;
    m_Field10 = false;
    if (t1) {
        m_Field08 = *(int*)t1;
    }
    return true;
}
