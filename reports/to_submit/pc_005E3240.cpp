// verify: python portal/verify.py reports/to_submit/pc_005E3240.cpp --va 0x005E3240 --bin pc --match 'sub_005E3240'
// bin: pc
// va: 0x005E3240
// unit: byte twin of xb 0x001CB780 (sub_001CB780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005E3240 (0x001CB780, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075859C[];
extern "C" char DAT_007585B4[];
extern "C" unsigned char DAT_00822C02;

class Class_005E3240
{
public:
    int sub_005E3240(int a1, int a2);
    void sub_005E1B50(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x60];
    int m_Field64; // +0x64
    char m_pad68[0x14];
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
};

int Class_005E3240::sub_005E3240(int a1, int a2)
{
    int r_eax;

    r_eax = a2;
    sub_005E1B50(a1, a2);
    r_eax = 0;
    m_Field7C = 0;
    m_Field80 = 0;
    m_Field84 = 0;
    m_Field88 = 0;
    m_Field8C = 0;
    m_Field00 = (int)DAT_007585B4;
    m_Field64 = (int)DAT_0075859C;
    r_eax = (int)this;
    if (DAT_00822C02) {
        m_Field7C = 3;
    }
    return r_eax;
}
