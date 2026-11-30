// verify: python portal/verify.py reports/to_submit/pc_004022A0.cpp --va 0x004022A0 --bin pc --match 'sub_004022A0'
// bin: pc
// va: 0x004022A0
// unit: byte twin of xb 0x000CF910 (sub_000CF910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000CF720 (0x000CF720), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004022A0 (0x000CF910, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0040AEB0(int, int, int);
};

class Class_004022A0
{
public:
    void sub_004022A0(int a1, int a2, int a3);
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

void Class_004022A0::sub_004022A0(int a1, int a2, int a3)
{
    int t1;

    t1 = m_Field178;
    if (m_Field178) {
        ((Object*)t1)->sub_0040AEB0(a1, a2, a3);
        return;
    }
}
