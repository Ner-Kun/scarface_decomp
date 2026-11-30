// verify: python portal/verify.py reports/to_submit/pc_005477D0.cpp --va 0x005477D0 --bin pc --match 'sub_005477D0'
// bin: pc
// va: 0x005477D0
// unit: byte twin of xb 0x001388E0 (sub_001388E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0011DB50 (Proto 0x0011DB50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005477D0 (Proto 0x001388E0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745C80[];

class Class_005477D0
{
public:
    Class_005477D0* sub_005477D0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_005477D0* Class_005477D0::sub_005477D0(int a1)
{
    m_Field04 = 18;
    m_Field08 = a1;
    m_Field00 = (int)DAT_00745C80;
    return this;
}
