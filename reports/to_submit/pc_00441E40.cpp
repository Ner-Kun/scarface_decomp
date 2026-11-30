// verify: python portal/verify.py reports/to_submit/pc_00441E40.cpp --va 0x00441E40 --bin pc --match 'sub_00441E40'
// bin: pc
// va: 0x00441E40
// unit: byte twin of xb 0x00029340 (sub_00029340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00441E40 (0x00029340, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00736784[];

class Class_00441E40
{
public:
    Class_00441E40* sub_00441E40();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00441E40* Class_00441E40::sub_00441E40()
{
    m_Field04 = 0;
    m_Field08 = 0x8800181;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00736784;
    return this;
}
