// verify: python portal/verify.py reports/to_submit/pc_005E7B80.cpp --va 0x005E7B80 --bin pc --match 'sub_005E7B80'
// bin: pc
// va: 0x005E7B80
// unit: byte twin of xb 0x001CEE80 (sub_001CEE80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E7B80 (0x001CEE80, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00759C3C[];

class Class_005E7B80
{
public:
    Class_005E7B80* sub_005E7B80(int a1, int a2);
    void sub_005E7AA0(int, int);
    int m_Field00; // +0x00
    char m_pad04[0xD0];
    int m_FieldD4; // +0xD4
    int m_FieldD8; // +0xD8
    bool m_FieldDC; // +0xDC
    bool m_FieldDD; // +0xDD
};

Class_005E7B80* Class_005E7B80::sub_005E7B80(int a1, int a2)
{
    sub_005E7AA0(a1, a2);
    m_FieldDC = false;
    m_FieldDD = false;
    m_FieldD4 = 0;
    m_Field00 = (int)DAT_00759C3C;
    m_FieldD8 = -1;
    return this;
}
