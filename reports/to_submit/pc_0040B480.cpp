// verify: python portal/verify.py reports/to_submit/pc_0040B480.cpp --va 0x0040B480 --bin pc --match 'sub_0040B480'
// bin: pc
// va: 0x0040B480
// unit: byte twin of xb 0x000D99D0 (sub_000D99D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C7C40 (Proto 0x000C7C40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040B480 (Proto 0x000D99D0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_0040EB70(int, int, int);
};

class Class_0040B480
{
public:
    void sub_0040B480(int a1);
    void sub_0040B410(int);
    char m_pad00[0x10];
    Field10 m_Field10; // +0x10
};

void Class_0040B480::sub_0040B480(int a1)
{
    m_Field10.sub_0040EB70(1, a1, -0x40800000);
    sub_0040B410(a1);
}
