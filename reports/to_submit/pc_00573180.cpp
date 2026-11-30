// verify: python portal/verify.py reports/to_submit/pc_00573180.cpp --va 0x00573180 --bin pc --match 'sub_00573180'
// bin: pc
// va: 0x00573180
// unit: byte twin of xb 0x00164BE0 (sub_00164BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573180 (0x00164BE0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00528CE0();
};

class Class_00573180
{
public:
    void sub_00573180();
};

void Class_00573180::sub_00573180()
{
    ((Object*)(int)this + 188)->sub_00528CE0();
}
