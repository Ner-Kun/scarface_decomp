// verify: python portal/verify.py reports/to_submit/pc_004C7150.cpp --va 0x004C7150 --bin pc --match 'vfunc_03@BoatLocomotion@@|vfunc_03@BoatLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C7150
// unit: same source as xb 0x000A1210 (BoatLocomotion::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as BoatLocomotion::vfunc_05 (Proto 0x00095560), which was matched first;
// its addresses and names were swapped for this function's.

// BoatLocomotion::vfunc_03 (Proto 0x000A1210, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004C6B70();
    int sub_004C6C20();
};

struct Field0C
{
    void sub_004E0330(int, int, int);
};

extern "C" void __cdecl sub_005E1BB0(void);

class BoatLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
};

void BoatLocomotion::vfunc_03()
{
    int t3, t4;

    sub_005E1BB0();
    if (!m_Field04) goto L_40;
    if (!m_Field08) goto L_40;
    t3 = m_Field08->sub_004C6B70();
    t4 = m_Field08->sub_004C6C20();
    if (t3) {
        if (!t4) goto L_3F;
        m_Field0C.sub_004E0330(t3, t4, m_Field04 + 52);
    }
L_3F:
L_40:
    ;
}
