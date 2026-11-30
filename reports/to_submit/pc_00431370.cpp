// verify: python portal/verify.py reports/to_submit/pc_00431370.cpp --va 0x00431370 --bin pc --match 'sub_00431370'
// bin: pc
// va: 0x00431370
// unit: same source as xb 0x000EC390 (sub_000EC390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D9C80 (Proto 0x000D9C80), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00431370 (Proto 0x000EC390, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00431370
{
public:
    int sub_00431370(float a1, int a2);
    int m_Field00; // +0x00
};

int Class_00431370::sub_00431370(float a1, int a2)
{
    int t1;

    t1 = m_Field00;
    *(float*)(m_Field00 + (a2 * 4)) = a1;
    return t1;
}
