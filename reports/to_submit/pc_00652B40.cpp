// verify: python portal/verify.py reports/to_submit/pc_00652B40.cpp --va 0x00652B40 --bin pc --match 'sub_00652B40'
// bin: pc
// va: 0x00652B40
// unit: byte twin of xb 0x0029A850 (sub_0029A850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0025DD90 (Proto 0x0025DD90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00652B40 (Proto 0x0029A850, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007EC540;

class Class_00652B40
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual int vfunc_11();
    int sub_00652B40();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int Class_00652B40::sub_00652B40()
{
    int t2;

    if (m_Field0C == DAT_007EC540) {
        t2 = vfunc_11();
        if (t2 != 1) goto L_16;
        return t2;
    }
L_16:
    return 0;
}
