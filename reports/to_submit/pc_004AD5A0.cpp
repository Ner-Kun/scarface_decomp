// verify: python portal/verify.py reports/to_submit/pc_004AD5A0.cpp --va 0x004AD5A0 --bin pc --match 'sub_004AD5A0'
// bin: pc
// va: 0x004AD5A0
// unit: byte twin of xb 0x00088720 (sub_00088720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AD5A0 (0x00088720, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DC930();
};

class Class_004AD5A0
{
public:
    void sub_004AD5A0();
};

void Class_004AD5A0::sub_004AD5A0()
{
    ((Object*)(int)this + 24)->sub_004DC930();
}
