// verify: python portal/verify.py reports/to_submit/pc_004E8AB0.cpp --va 0x004E8AB0 --bin pc --match 'sub_004E8AB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E8AB0
// unit: same source as xb 0x002242D0 (sub_002242D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E6A80 (Proto 0x001E6A80), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004E8AB0 (Proto 0x002242D0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char sub_0007FFFF[];

class Class_004E8AB0
{
public:
    int sub_004E8AB0();
    char m_pad00[0x18];
    int m_Field18; // +0x18
};

int Class_004E8AB0::sub_004E8AB0()
{
    return (*(int*)(*(int*)m_Field18 + 32) & (int)sub_0007FFFF) == 64;
}
