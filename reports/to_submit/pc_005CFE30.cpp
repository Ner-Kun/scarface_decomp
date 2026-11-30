// verify: python portal/verify.py reports/to_submit/pc_005CFE30.cpp --va 0x005CFE30 --bin pc --match 'vfunc_00@HUDMissionReadout@@|vfunc_00@HUDMissionReadout@'
// bin: pc
// va: 0x005CFE30
// unit: byte twin of xb 0x001A3330 (HUDMissionReadout::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// HUDMissionReadout::vfunc_00 (0x001A3330, 101 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldM64
{
    int sub_005CF960(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

class HUDMissionReadout
{
public:
    virtual int vfunc_00(int a1, int a2);
    int m_Field04; // +0x04
    char m_pad08[0x14];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    char m_pad24[0x8];
    int m_Field2C; // +0x2C
};

int HUDMissionReadout::vfunc_00(int a1, int a2)
{
    int r_eax, t1;

    r_eax = a1;
    if (a1 != 24) {
        if (a1 != 27) {
            if (a1 != m_Field2C) goto L_61;
            r_eax = a2;
            r_eax = *(int*)(r_eax + 8);
            t1 = m_Field20;
            m_Field04 = r_eax;
            r_eax = ((Object*)t1)->vfunc_03(r_eax);
            *(unsigned char*)((char*)this - 0x4) |= 1;
            return r_eax;
        }
        if (m_Field1C != 2) goto L_61;
        r_eax = a2;
        r_eax = ((FieldM64*)(int)(((char*)this - 0x64)))->sub_005CF960(*(int*)(r_eax + 8));
        return r_eax;
    }
    if (m_Field1C == 1) {
        r_eax = *(int*)(a2 + 8);
        r_eax = ((FieldM64*)(int)(((char*)this - 0x64)))->sub_005CF960(r_eax);
    }
L_61:
    return r_eax;
}
