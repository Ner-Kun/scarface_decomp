// verify: python portal/verify.py reports/to_submit/pc_004D03C0.cpp --va 0x004D03C0 --bin pc --match 'sub_004D03C0'
// bin: pc
// va: 0x004D03C0
// unit: byte twin of xb 0x000AAD20 (sub_000AAD20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D03C0 (0x000AAD20, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

class Class_004D03C0
{
public:
    void sub_004D03C0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_004D03C0::sub_004D03C0()
{
    int r_edi, r_esi;

    r_esi = m_Field00;
    r_edi = m_Field04;
    if (r_esi != r_edi) {
        do {
            ((Object*)*(int*)r_esi)->vfunc_02();
            r_esi += 4;
        } while (r_esi != r_edi);
    }
}
