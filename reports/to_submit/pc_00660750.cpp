// verify: python portal/verify.py reports/to_submit/pc_00660750.cpp --va 0x00660750 --bin pc --match 'sub_00660750'
// bin: pc
// va: 0x00660750
// unit: byte twin of xb 0x00244280 (sub_00244280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00244230 (0x00244230), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00660750 (0x00244280, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00661260(int, int);
};

class Class_00660750
{
public:
    void sub_00660750(int a1, int a2);
};

void Class_00660750::sub_00660750(int a1, int a2)
{
    ((Object*)a2)->sub_00661260(a1, (int)this);
}
