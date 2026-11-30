// verify: python portal/verify.py reports/to_submit/pc_00426F10.cpp --va 0x00426F10 --bin pc --match 'sub_00426F10'
// bin: pc
// va: 0x00426F10
// unit: same source as xb 0x00018990 (sub_00018990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00018480 (Proto 0x00018480), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00426F10 (Proto 0x00018990, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426F10
{
public:
    int sub_00426F10(float a1);
    int m_Field00; // +0x00
};

int Class_00426F10::sub_00426F10(float a1)
{
    int t1;

    t1 = m_Field00;
    *(float*)(m_Field00 + 64) = a1;
    return t1;
}
