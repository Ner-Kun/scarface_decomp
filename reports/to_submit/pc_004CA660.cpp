// verify: python portal/verify.py reports/to_submit/pc_004CA660.cpp --va 0x004CA660 --bin pc --match 'sub_004CA660'
// bin: pc
// va: 0x004CA660
// unit: byte twin of xb 0x000A4CE0 (sub_000A4CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00098D70 (Proto 0x00098D70), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CA660 (Proto 0x000A4CE0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DFD10(int, int);
};

class Class_004CA660
{
public:
    void sub_004CA660(int a1);
    int m_Field00; // +0x00
};

void Class_004CA660::sub_004CA660(int a1)
{
    int t1;

    t1 = m_Field00;
    if (m_Field00) {
        ((Object*)(int)this + 32)->sub_004DFD10(a1, t1);
    }
}
