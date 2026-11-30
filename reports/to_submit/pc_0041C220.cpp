// verify: python portal/verify.py reports/to_submit/pc_0041C220.cpp --va 0x0041C220 --bin pc --match 'sub_0041C220'
// bin: pc
// va: 0x0041C220
// unit: same source as xb 0x000E7A20 (sub_000E7A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0041C220 (0x000E7A20, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041C220
{
public:
    bool sub_0041C220(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

bool Class_0041C220::sub_0041C220(int a1)
{
    m_Field24 = *(int*)a1;
    m_Field28 = *(int*)(a1 + 4);
    m_Field2C = *(int*)(a1 + 8);
    *(float*)((char*)this + 0x2C) = 0.0f - *(float*)((char*)this + 0x2C);
    return true;
}
