// verify: python portal/verify.py reports/to_submit/pc_0051EFF0.cpp --va 0x0051EFF0 --bin pc --match 'sub_0051EFF0'
// bin: pc
// va: 0x0051EFF0
// unit: same source as xb 0x00115F20 (sub_00115F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000FC6B0 (Proto 0x000FC6B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0051EFF0 (Proto 0x00115F20, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC430(int, int);

class Class_0051EFF0
{
public:
    int sub_0051EFF0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_0051EFF0::sub_0051EFF0()
{
    int r_eax;

    r_eax = m_Field00;
    m_Field04 = r_eax;
    if (r_eax) {
        r_eax = sub_006DC430(11, r_eax);
    }
    return r_eax;
}
