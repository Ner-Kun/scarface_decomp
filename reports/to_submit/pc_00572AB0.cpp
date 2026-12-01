// verify: python portal/verify.py reports/to_submit/pc_00572AB0.cpp --va 0x00572AB0 --bin pc --match 'sub_00572AB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00572AB0
// unit: same source as xb 0x00164530 (sub_00164530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572AB0 (0x00164530, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00585310();
};

class Class_00572AB0
{
public:
    void sub_00572AB0();
    char m_pad00[0x2E8];
    int m_Field2E8; // +0x2E8
};

void Class_00572AB0::sub_00572AB0()
{
    int r_eax;

    r_eax = m_Field2E8;
    if (r_eax) {
        ((Object*)(int)this + 744)->sub_00585310();
    }
}
