// verify: python portal/verify.py reports/to_submit/pc_00535CA0.cpp --va 0x00535CA0 --bin pc --match 'sub_00535CA0'
// bin: pc
// va: 0x00535CA0
// unit: same source as xb 0x001287C0 (sub_001287C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002A6D0 (0x0002A6D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00535CA0 (0x001287C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00744394[];

class Class_00535CA0
{
public:
    Class_00535CA0* sub_00535CA0(int a1, int a2);
    void sub_00536E80(int, int);
    int m_Field00; // +0x00
};

Class_00535CA0* Class_00535CA0::sub_00535CA0(int a1, int a2)
{
    sub_00536E80(a1, a2);
    m_Field00 = (int)DAT_00744394;
    return this;
}
