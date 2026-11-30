// verify: python portal/verify.py reports/to_submit/pc_006157B0.cpp --va 0x006157B0 --bin pc --match 'sub_006157B0'
// bin: pc
// va: 0x006157B0
// unit: byte twin of xb 0x001FB130 (sub_001FB130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006157B0 (0x001FB130, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075ED44[];

class Class_006157B0
{
public:
    Class_006157B0* sub_006157B0(int a1, int a2);
    void sub_00615510(int, int);
    int m_Field00; // +0x00
    char m_pad04[0xA0];
    int m_FieldA4; // +0xA4
    bool m_FieldA8; // +0xA8
};

Class_006157B0* Class_006157B0::sub_006157B0(int a1, int a2)
{
    sub_00615510(a1, a2);
    m_FieldA4 = 0;
    m_FieldA8 = false;
    m_Field00 = (int)DAT_0075ED44;
    return this;
}
