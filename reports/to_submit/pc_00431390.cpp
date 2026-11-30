// verify: python portal/verify.py reports/to_submit/pc_00431390.cpp --va 0x00431390 --bin pc --match 'sub_00431390'
// bin: pc
// va: 0x00431390
// unit: byte twin of xb 0x000EC3C0 (sub_000EC3C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D9CB0 (Proto 0x000D9CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00431390 (Proto 0x000EC3C0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00431390
{
public:
    float sub_00431390(int a1);
    int m_Field00; // +0x00
};

float Class_00431390::sub_00431390(int a1)
{
    return *(float*)(m_Field00 + (a1 * 4));
}
