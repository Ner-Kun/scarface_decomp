// verify: python portal/verify.py reports/to_submit/pc_004C7310.cpp --va 0x004C7310 --bin pc --match 'vfunc_04@BoatLocomotion@@|vfunc_04@BoatLocomotion@'
// bin: pc
// va: 0x004C7310
// unit: byte twin of xb 0x000A13A0 (BoatLocomotion::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatLocomotion::vfunc_04 (0x000A13A0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004C6B10();
};

struct Field0C
{
    int sub_004DD8F0(int);
};

extern "C" void __cdecl sub_005E1BB0(void);

class BoatLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
};

int BoatLocomotion::vfunc_04()
{
    int r_eax;

    sub_005E1BB0();
    if (m_Field08) {
        m_Field08->sub_004C6B10();
    }
    r_eax = m_Field04;
    if (r_eax) {
        r_eax += 100;
        r_eax = m_Field0C.sub_004DD8F0(r_eax);
    }
    return r_eax;
}
