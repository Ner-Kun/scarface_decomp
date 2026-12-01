// verify: python portal/verify.py reports/to_submit/pc_005A6830.cpp --va 0x005A6830 --bin pc --match 'sub_005A6830' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A6830
// unit: same source as xb 0x00196CA0 (sub_00196CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005A6830 (0x00196CA0, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00430580();
    void sub_004309D0();
};

extern "C" int __stdcall sub_00430570(int, int);

class Class_005A6830
{
public:
    void sub_005A6830(bool a1);
    void sub_005A5790();
    void sub_005A6250();
    void sub_005A6470(int);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x50];
    unsigned char m_Field58; // +0x58
};

void Class_005A6830::sub_005A6830(bool a1)
{
    if (m_Field58 & 1) {
        ((Object*)sub_00430570(121, (int)(&m_Field04)))->sub_004309D0();
        if (((Object*)sub_00430570(121, 0))->sub_00430580() == 1) {
            sub_005A6470(0);
        }
        if (a1) {
            sub_005A5790();
        }
        sub_005A6250();
        m_Field58 &= 254;
    }
}
