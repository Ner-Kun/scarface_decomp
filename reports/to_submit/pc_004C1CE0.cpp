// verify: python portal/verify.py reports/to_submit/pc_004C1CE0.cpp --va 0x004C1CE0 --bin pc --match 'vfunc_03@AirplaneLocomotion@@|vfunc_03@AirplaneLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1CE0
// unit: same source as xb 0x0009B300 (AirplaneLocomotion::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AirplaneLocomotion::vfunc_05 (Proto 0x0008FBC0), which was matched first;
// its addresses and names were swapped for this function's.

// AirplaneLocomotion::vfunc_03 (Proto 0x0009B300, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004E5D20();
    int sub_004C1B50();
    int sub_004C1BE0();
};

struct Field18
{
    void sub_004D7AB0();
};

struct Field24
{
    void sub_004E0330(int, int, int);
};

extern "C" void __cdecl sub_005E1BB0(void);

class AirplaneLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    Field18 m_Field0C; // +0x0C
    char m_pad0D[0xB];
    Field18 m_Field18; // +0x18
    char m_pad19[0xB];
    Field24 m_Field24; // +0x24
};

void AirplaneLocomotion::vfunc_03()
{
    int t6, t7;

    sub_005E1BB0();
    if (m_Field08->sub_004C1B50()) {
        m_Field18.sub_004D7AB0();
    }
    m_Field0C.sub_004D7AB0();
    if (!m_Field04) goto L_5C;
    if (!m_Field08) goto L_5C;
    t6 = m_Field08->sub_004E5D20();
    t7 = m_Field08->sub_004C1BE0();
    if (t6) {
        if (!t7) goto L_5B;
        m_Field24.sub_004E0330(t6, t7, m_Field04 + 52);
    }
L_5B:
L_5C:
    ;
}
