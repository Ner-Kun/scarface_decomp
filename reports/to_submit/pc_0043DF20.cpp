// verify: python portal/verify.py reports/to_submit/pc_0043DF20.cpp --va 0x0043DF20 --bin pc --match 'sub_0043DF20'
// bin: pc
// va: 0x0043DF20
// unit: byte twin of xb 0x000CBB10 (sub_000CBB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0043DF20 (0x000CBB10, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00440020();
};

class Class_0043DF20
{
public:
    unsigned short sub_0043DF20();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

unsigned short Class_0043DF20::sub_0043DF20()
{
    int r_eax, t1;

    r_eax = 0;
    t1 = m_FieldAC;
    if (m_FieldAC) {
        return ((Object*)t1)->sub_00440020();
    }
    r_eax |= 65535;
    return r_eax;
}
