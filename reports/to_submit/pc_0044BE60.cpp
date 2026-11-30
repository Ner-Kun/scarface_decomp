// verify: python portal/verify.py reports/to_submit/pc_0044BE60.cpp --va 0x0044BE60 --bin pc --match 'sub_0044BE60'
// bin: pc
// va: 0x0044BE60
// unit: byte twin of xb 0x00032520 (sub_00032520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044BE60 (0x00032520, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05(int);
};

class Class_0044BE60
{
public:
    void sub_0044BE60();
    void sub_006E8960();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void Class_0044BE60::sub_0044BE60()
{
    int r_eax, r_esi;

    r_eax = 0;
    r_esi = m_Field00;
    if (r_esi) {
        do {
            r_eax = r_esi;
            r_esi = *(int*)r_esi;
            r_eax = m_Field0C->vfunc_05(r_eax);
        } while (r_esi);
    }
    sub_006E8960();
}
