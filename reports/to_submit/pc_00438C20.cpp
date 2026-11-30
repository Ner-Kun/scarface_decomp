// verify: python portal/verify.py reports/to_submit/pc_00438C20.cpp --va 0x00438C20 --bin pc --match 'sub_00438C20'
// bin: pc
// va: 0x00438C20
// unit: byte twin of xb 0x00023BD0 (sub_00023BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00438C20 (0x00023BD0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00735C3C[];

class Class_00438C20
{
public:
    Class_00438C20* sub_00438C20(int a1, int a2, int a3, int a4);
    void sub_00441A70(int, int, int);
    int m_Field00; // +0x00
    char m_pad04[0x3C];
    int m_Field40; // +0x40
};

Class_00438C20* Class_00438C20::sub_00438C20(int a1, int a2, int a3, int a4)
{
    sub_00441A70(1, a3, a4);
    m_Field00 = (int)DAT_00735C3C;
    m_Field40 = a2;
    return this;
}
