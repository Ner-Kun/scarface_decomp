// verify: python portal/verify.py reports/to_submit/pc_00572670.cpp --va 0x00572670 --bin pc --match 'sub_00572670'
// bin: pc
// va: 0x00572670
// unit: byte twin of xb 0x00164130 (sub_00164130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572670 (0x00164130, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00570960();
};

class Class_00572670
{
public:
    void sub_00572670();
};

void Class_00572670::sub_00572670()
{
    ((Object*)(int)this + 432)->sub_00570960();
}
