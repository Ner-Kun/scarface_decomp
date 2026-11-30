// verify: python portal/verify.py reports/to_submit/pc_00572180.cpp --va 0x00572180 --bin pc --match 'sub_00572180'
// bin: pc
// va: 0x00572180
// unit: byte twin of xb 0x00163C80 (sub_00163C80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572180 (0x00163C80, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00668380();
};

class Class_00572180
{
public:
    void sub_00572180();
};

void Class_00572180::sub_00572180()
{
    ((Object*)(int)this + 304)->sub_00668380();
}
