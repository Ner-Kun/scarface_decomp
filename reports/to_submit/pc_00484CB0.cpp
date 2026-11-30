// verify: python portal/verify.py reports/to_submit/pc_00484CB0.cpp --va 0x00484CB0 --bin pc --match 'sub_00484CB0'
// bin: pc
// va: 0x00484CB0
// unit: byte twin of xb 0x000C6E60 (sub_000C6E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484CB0 (0x000C6E60, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00486400();
};

extern "C" int __stdcall sub_00484EA0(int);

class Class_00484CB0
{
public:
    void sub_00484CB0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x8];
    int m_Field18; // +0x18
    char m_pad1C[0x8];
    int m_Field24; // +0x24
    char m_pad28[0x8];
    int m_Field30; // +0x30
    char m_pad34[0x5];
    bool m_Field39; // +0x39
    bool m_Field3A; // +0x3A
};

void Class_00484CB0::sub_00484CB0(int a1)
{
    m_Field30 = a1;
    m_Field39 = true;
    m_Field3A = true;
    m_Field00 = 0;
    m_Field0C = 0;
    m_Field18 = 0;
    m_Field24 = 0;
    ((Object*)sub_00484EA0(0))->sub_00486400();
}
