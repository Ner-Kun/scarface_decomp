// verify: python portal/verify.py reports/to_submit/pc_0052C950.cpp --va 0x0052C950 --bin pc --match 'sub_0052C950'
// bin: pc
// va: 0x0052C950
// unit: byte twin of xb 0x00120C10 (sub_00120C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00105670 (Proto 0x00105670), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0052C950 (Proto 0x00120C10, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007426C8[];
extern "C" void __cdecl sub_00529500(void);

class Class_0052C950
{
public:
    Class_0052C950* sub_0052C950(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

Class_0052C950* Class_0052C950::sub_0052C950(int a1)
{
    sub_00529500();
    m_Field0C = a1;
    m_Field00 = (int)DAT_007426C8;
    return this;
}
