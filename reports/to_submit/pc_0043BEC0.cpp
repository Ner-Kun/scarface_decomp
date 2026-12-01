// verify: python portal/verify.py reports/to_submit/pc_0043BEC0.cpp --va 0x0043BEC0 --bin pc --match 'sub_0043BEC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043BEC0
// unit: same source as xb 0x00026720 (sub_00026720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00024390 (Proto 0x00024390), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0043BEC0 (Proto 0x00026720, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043BEC0
{
public:
    int sub_0043BEC0(float a1);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_0043BEC0::sub_0043BEC0(float a1)
{
    int r_eax;

    r_eax = m_Field30;
    if (r_eax < m_Field34) {
        *(float*)(m_Field38 + (r_eax * 4)) = a1;
        m_Field30 += 1;
    }
    return r_eax;
}
