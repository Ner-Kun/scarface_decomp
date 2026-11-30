// verify: python portal/verify.py reports/to_submit/pc_004017D0.cpp --va 0x004017D0 --bin pc --match 'sub_004017D0'
// bin: pc
// va: 0x004017D0
// unit: same source as xb 0x00012550 (sub_00012550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000129F0 (Proto 0x000129F0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004017D0 (Proto 0x00012550, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004017D0
{
public:
    int sub_004017D0(int a1);
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

int Class_004017D0::sub_004017D0(int a1)
{
    m_Field00 = *(float*)a1 + m_Field00;
    m_Field04 = *(float*)(a1 + 4) + m_Field04;
    m_Field08 = *(float*)(a1 + 8) + m_Field08;
    return a1;
}
