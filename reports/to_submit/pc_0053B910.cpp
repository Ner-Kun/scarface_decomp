// verify: python portal/verify.py reports/to_submit/pc_0053B910.cpp --va 0x0053B910 --bin pc --match 'sub_0053B910'
// bin: pc
// va: 0x0053B910
// unit: byte twin of xb 0x0012DE80 (sub_0012DE80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00111F70 (Proto 0x00111F70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053B910 (Proto 0x0012DE80, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0053B650(int, int);
};

class Class_0053B910
{
public:
    void sub_0053B910(int a1, int a2, int a3);
};

void Class_0053B910::sub_0053B910(int a1, int a2, int a3)
{
    ((Object*)*(int*)((int)this + (a1 * 4)))->sub_0053B650(a2, a3);
}
