// verify: python portal/verify.py reports/to_submit/pc_005A3F40.cpp --va 0x005A3F40 --bin pc --match 'sub_005A3F40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A3F40
// unit: same source as xb 0x00193770 (sub_00193770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005A3F40 (0x00193770, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
};

class Class_005A3F40
{
public:
    void sub_005A3F40();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

void Class_005A3F40::sub_005A3F40()
{
    if (*(int*)((int)this + ((m_Field24 + (m_Field24 * 2) + m_Field20) * 4) + 44)) {
        ((Object*)*(int*)((int)this + ((m_Field24 + (m_Field24 * 2) + m_Field20) * 4) + 44))->vfunc_02(0);
    }
}
