// verify: python portal/verify.py reports/to_submit/pc_0052D700.cpp --va 0x0052D700 --bin pc --match 'sub_0052D700'
// bin: pc
// va: 0x0052D700
// unit: same source as xb 0x00121630 (sub_00121630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00105FF0 (Proto 0x00105FF0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0052D700 (Proto 0x00121630, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007429C8[];
extern "C" void __cdecl sub_00529500(void);

class Class_0052D700
{
public:
    Class_0052D700* sub_0052D700(int a1, float a2);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    float m_Field0C; // +0x0C
};

Class_0052D700* Class_0052D700::sub_0052D700(int a1, float a2)
{
    sub_00529500();
    m_Field08 = a1;
    m_Field00 = (int)DAT_007429C8;
    m_Field0C = a2;
    return this;
}
