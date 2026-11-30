// verify: python portal/verify.py reports/to_submit/pc_004B9440.cpp --va 0x004B9440 --bin pc --match 'sub_004B9440'
// bin: pc
// va: 0x004B9440
// unit: byte twin of xb 0x000947D0 (sub_000947D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B9440 (0x000947D0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073BE44[];

class Class_004B9440
{
public:
    Class_004B9440* sub_004B9440();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_004B9440* Class_004B9440::sub_004B9440()
{
    m_Field04 = 0;
    m_Field08 = 0x8800101;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_0073BE44;
    return this;
}
