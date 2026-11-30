// verify: python portal/verify.py reports/to_submit/pc_00484080.cpp --va 0x00484080 --bin pc --match 'sub_00484080'
// bin: pc
// va: 0x00484080
// unit: byte twin of xb 0x000C6320 (sub_000C6320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484080 (0x000C6320, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_0050DF80();
};

class Class_00484080
{
public:
    void sub_00484080();
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
};

void Class_00484080::sub_00484080()
{
    m_Field5C->sub_0050DF80();
}
