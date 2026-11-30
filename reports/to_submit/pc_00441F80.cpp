// verify: python portal/verify.py reports/to_submit/pc_00441F80.cpp --va 0x00441F80 --bin pc --match 'sub_00441F80'
// bin: pc
// va: 0x00441F80
// unit: byte twin of xb 0x00029440 (sub_00029440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00441F80 (0x00029440, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006608C0();
};

class Class_00441F80
{
public:
    void sub_00441F80();
};

void Class_00441F80::sub_00441F80()
{
    ((Object*)(int)this + 52)->sub_006608C0();
}
