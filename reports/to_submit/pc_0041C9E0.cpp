// verify: python portal/verify.py reports/to_submit/pc_0041C9E0.cpp --va 0x0041C9E0 --bin pc --match 'sub_0041C9E0'
// bin: pc
// va: 0x0041C9E0
// unit: same source as xb 0x000E80B0 (sub_000E80B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D5C20 (Proto 0x000D5C20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0041C9E0 (Proto 0x000E80B0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007319BC[];
extern "C" void __cdecl sub_00435DA0(void);

class Class_0041C9E0
{
public:
    Class_0041C9E0* sub_0041C9E0();
    int m_Field00; // +0x00
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    float m_Field20; // +0x20
    float m_Field24; // +0x24
    float m_Field28; // +0x28
};

Class_0041C9E0* Class_0041C9E0::sub_0041C9E0()
{
    sub_00435DA0();
    m_Field00 = (int)DAT_007319BC;
    m_Field1C = 0;
    m_Field20 = 0.0f;
    m_Field24 = 0.0f;
    m_Field28 = 0.0f;
    return this;
}
