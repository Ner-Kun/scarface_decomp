// verify: python portal/verify.py reports/to_submit/pc_005F7A50.cpp --va 0x005F7A50 --bin pc --match 'sub_005F7A50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F7A50
// unit: same source as xb 0x001DE6F0 (sub_001DE6F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F7A50 (0x001DE6F0, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004B6980(int);
};

struct Object
{
    void sub_006024B0(int);
};

extern "C" int DAT_0082C020;

class Class_005F7A50
{
public:
    void sub_005F7A50();
    void sub_005F7550();
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
    char m_pad0C[0xB];
    unsigned char m_Field17; // +0x17
};

void Class_005F7A50::sub_005F7A50()
{
    unsigned char t1;
    int t2;

    t1 = m_Field17;
    t2 = m_Field17 & 1;
    if (m_Field17 & 1) {
        if ((unsigned char)(t1 >> 1)) {
            m_Field17 = (unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)(t1 >> 1)) - 1)) << 1)) | ((unsigned char)t2));
        }
        sub_005F7550();
        m_Field17 &= 254;
    }
    m_Field08->sub_004B6980(0);
    ((Object*)DAT_0082C020)->sub_006024B0((int)this);
}
