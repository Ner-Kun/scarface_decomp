// verify: python portal/verify.py reports/to_submit/pc_00646620.cpp --va 0x00646620 --bin pc --match 'sub_00646620'
// bin: pc
// va: 0x00646620
// unit: byte twin of xb 0x0023C110 (sub_0023C110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001F9B70 (Proto 0x001F9B70), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00646620 (Proto 0x0023C110, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007EB9F4;
extern "C" int DAT_00830460;

class Class_00646620
{
public:
    bool sub_00646620();
    char m_pad00[0x10];
    bool m_Field10; // +0x10
    bool m_Field11; // +0x11
    char m_pad12[0x102];
    int m_Field114; // +0x114
    char m_pad118[0x208];
    bool m_Field320; // +0x320
};

bool Class_00646620::sub_00646620()
{
    int t1;
    bool t2;

    if (!m_Field10) {
        return true;
    }
    t1 = DAT_007EB9F4;
    if (DAT_007EB9F4) {
        t2 = ((bool (__cdecl*)(int, int))t1)((int)this, DAT_00830460);
        m_Field11 = false;
        m_Field10 = false;
        m_Field114 = -1;
        m_Field320 = true;
        return t2;
    }
    return false;
}
