// verify: python portal/verify.py reports/to_submit/pc_004C16B0.cpp --va 0x004C16B0 --bin pc --match 'sub_004C16B0'
// bin: pc
// va: 0x004C16B0
// unit: byte twin of xb 0x0009AC30 (sub_0009AC30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C16B0 (0x0009AC30, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: eax is not known here (left as 0).

class Class_004C16B0
{
public:
    int sub_004C16B0();
    char m_pad00[0x14];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

int Class_004C16B0::sub_004C16B0()
{
    m_Field28 = 0;
    m_Field14 = 0 | -1;
    m_Field18 = 0 | -1;
    m_Field1C = 0 | -1;
    m_Field20 = 0 | -1;
    m_Field24 = 0 | -1;
    return 0 | -1;
}
