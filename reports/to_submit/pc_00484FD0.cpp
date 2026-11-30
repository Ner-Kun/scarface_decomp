// verify: python portal/verify.py reports/to_submit/pc_00484FD0.cpp --va 0x00484FD0 --bin pc --match 'sub_00484FD0'
// bin: pc
// va: 0x00484FD0
// unit: byte twin of xb 0x000C7140 (sub_000C7140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484FD0 (0x000C7140, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    void sub_004840A0(int);
};

class Class_00484FD0
{
public:
    void sub_00484FD0();
    char m_pad00[0x40];
    Field40* m_Field40; // +0x40
};

void Class_00484FD0::sub_00484FD0()
{
    m_Field40->sub_004840A0(0);
}
