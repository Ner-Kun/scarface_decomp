// verify: python portal/verify.py reports/to_submit/pc_00402280.cpp --va 0x00402280 --bin pc --match 'sub_00402280'
// bin: pc
// va: 0x00402280
// unit: byte twin of xb 0x000CF8F0 (sub_000CF8F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000CF740 (0x000CF740), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00402280 (0x000CF8F0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0040B030(int);
};

class Class_00402280
{
public:
    void sub_00402280(int a1);
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

void Class_00402280::sub_00402280(int a1)
{
    int t1;

    t1 = m_Field178;
    if (m_Field178) {
        ((Object*)t1)->sub_0040B030(a1);
        return;
    }
}
