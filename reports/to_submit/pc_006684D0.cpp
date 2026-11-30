// verify: python portal/verify.py reports/to_submit/pc_006684D0.cpp --va 0x006684D0 --bin pc --match 'sub_006684D0'
// bin: pc
// va: 0x006684D0
// unit: byte twin of xb 0x002786F0 (sub_002786F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0022A190 (Proto 0x0022A190), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006684D0 (Proto 0x002786F0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00669A20(int);
};

extern "C" int __cdecl sub_0043CE00(int);

class Class_006684D0
{
public:
    int sub_006684D0();
};

int Class_006684D0::sub_006684D0()
{
    int t1;

    t1 = sub_0043CE00(36);
    if (t1) {
        return ((Object*)t1)->sub_00669A20((int)this);
    }
    return 0;
}
