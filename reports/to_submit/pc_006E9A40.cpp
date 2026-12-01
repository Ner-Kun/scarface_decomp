// verify: python portal/verify.py reports/to_submit/pc_006E9A40.cpp --va 0x006E9A40 --bin pc --match 'sub_006E9A40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E9A40
// unit: same source as xb 0x0023FA40 (sub_0023FA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FD190 (Proto 0x001FD190), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E9A40 (Proto 0x0023FA40, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_006E9750(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_006E9A40
{
public:
    void sub_006E9A40(int a1);
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
};

void Class_006E9A40::sub_006E9A40(int a1)
{
    int r_edi, t1;

    t1 = m_Field08->sub_006E9750(a1);
    if (t1 > 0) {
        r_edi = t1;
        do {
            ((Object*)a1)->vfunc_01();
            r_edi -= 1;
        } while (r_edi);
    }
}
