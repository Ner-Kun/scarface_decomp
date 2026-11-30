// verify: python portal/verify.py reports/to_submit/pc_006C5080.cpp --va 0x006C5080 --bin pc --match 'sub_006C5080'
// bin: pc
// va: 0x006C5080
// unit: byte twin of xb 0x002EEB20 (sub_002EEB20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BC2C0 (Proto 0x002BC2C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C5080 (Proto 0x002EEB20, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005E1BB0();
    void sub_00668440(int);
};

extern "C" char DAT_0072FC64[];

class Class_006C5080
{
public:
    int sub_006C5080(int a1);
    int sub_006C4DB0(int, int);
};

int Class_006C5080::sub_006C5080(int a1)
{
    int local_4, t2;

    ((Object*)(int)(&local_4))->sub_00668440((int)DAT_0072FC64);
    t2 = sub_006C4DB0((int)(&local_4), a1);
    ((Object*)(int)(&local_4))->sub_005E1BB0();
    return t2;
}
