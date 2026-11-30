// verify: python portal/verify.py reports/to_submit/pc_005DC6D0.cpp --va 0x005DC6D0 --bin pc --match 'sub_005DC6D0'
// bin: pc
// va: 0x005DC6D0
// unit: byte twin of xb 0x001C5750 (sub_001C5750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00190300 (Proto 0x00190300), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DC6D0 (Proto 0x001C5750, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00756E2C[];

class Class_005DC6D0
{
public:
    Class_005DC6D0* sub_005DC6D0(int a1, int a2);
    void sub_00444D00(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    unsigned short m_Field28; // +0x28
};

Class_005DC6D0* Class_005DC6D0::sub_005DC6D0(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field00 = (int)DAT_00756E2C;
    m_Field28 = 65535;
    return this;
}
