// verify: python portal/verify.py reports/to_submit/pc_006EE300.cpp --va 0x006EE300 --bin pc --match 'sub_006EE300'
// bin: pc
// va: 0x006EE300
// unit: byte twin of xb 0x002D0880 (sub_002D0880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002917F0 (Proto 0x002917F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EE300 (Proto 0x002D0880, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EE0A0(int);
};

class Class_006EE300
{
public:
    void sub_006EE300(int a1);
};

void Class_006EE300::sub_006EE300(int a1)
{
    ((Object*)(int)this + 20)->sub_006EE0A0((int)(&a1));
}
