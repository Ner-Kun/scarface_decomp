// verify: python portal/verify.py reports/to_submit/pc_0051B050.cpp --va 0x0051B050 --bin pc --match 'sub_0051B050' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051B050
// unit: same source as xb 0x00111FB0 (sub_00111FB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0051B050 (0x00111FB0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051B050
{
public:
    int sub_0051B050(int a1, int a2);
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

int Class_0051B050::sub_0051B050(int a1, int a2)
{
    return *(int*)(m_Field14 + ((((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) + (((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) * 2)) * 4) + 4) == *(int*)(a2 + 16);
}
