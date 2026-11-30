// verify: python portal/verify.py reports/to_submit/pc_0063B480.cpp --va 0x0063B480 --bin pc --match 'sub_0063B480'
// bin: pc
// va: 0x0063B480
// unit: byte twin of xb 0x0021C240 (sub_0021C240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002A6D0 (0x0002A6D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0063B480 (0x0021C240, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076492C[];

class Class_0063B480
{
public:
    Class_0063B480* sub_0063B480(int a1, int a2);
    void sub_00632930(int, int);
    int m_Field00; // +0x00
};

Class_0063B480* Class_0063B480::sub_0063B480(int a1, int a2)
{
    sub_00632930(a1, a2);
    m_Field00 = (int)DAT_0076492C;
    return this;
}
