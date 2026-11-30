// verify: python portal/verify.py reports/to_submit/pc_00402250.cpp --va 0x00402250 --bin pc --match 'sub_00402250'
// bin: pc
// va: 0x00402250
// unit: byte twin of xb 0x000CF8C0 (sub_000CF8C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402250 (0x000CF8C0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0040AE50();
};

class Class_00402250
{
public:
    void sub_00402250();
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

void Class_00402250::sub_00402250()
{
    int t1;

    t1 = m_Field178;
    if (m_Field178) {
        ((Object*)t1)->sub_0040AE50();
        return;
    }
}
