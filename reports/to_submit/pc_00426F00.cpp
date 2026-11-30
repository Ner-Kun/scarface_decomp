// verify: python portal/verify.py reports/to_submit/pc_00426F00.cpp --va 0x00426F00 --bin pc --match 'sub_00426F00'
// bin: pc
// va: 0x00426F00
// unit: byte twin of xb 0x00018980 (sub_00018980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00018470 (Proto 0x00018470), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00426F00 (Proto 0x00018980, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426F00
{
public:
    float sub_00426F00();
    int m_Field00; // +0x00
};

float Class_00426F00::sub_00426F00()
{
    return *(float*)(m_Field00 + 64);
}
