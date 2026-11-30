// verify: python portal/verify.py reports/to_submit/pc_00574530.cpp --va 0x00574530 --bin pc --match 'sub_00574530'
// bin: pc
// va: 0x00574530
// unit: byte twin of xb 0x00165BD0 (sub_00165BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00574530 (0x00165BD0, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041FE50();
    int sub_006C5360(int);
    int sub_006C62D0();
};

class Class_00574530
{
public:
    bool sub_00574530(int a1, int a2);
    char m_pad00[0x118];
    int m_Field118; // +0x118
};

bool Class_00574530::sub_00574530(int a1, int a2)
{
    int t1, t2, t3, t4;

    t1 = m_Field118;
    if (m_Field118) {
        if (!*(int*)t1) goto L_59;
        t2 = ((Object*)*(int*)t1)->sub_0041FE50();
        t3 = ((Object*)t2)->sub_006C5360(a1);
        if (!t2) goto L_59;
        if (t3 >= *(unsigned short*)(t2 + 48)) goto L_59;
        if (!*(int*)(*(int*)(t2 + 36) + (t3 * 4))) goto L_59;
        t4 = ((Object*)*(int*)(*(int*)(t2 + 36) + (t3 * 4)))->sub_006C62D0();
        *(int*)a2 = *(int*)t4;
        *(int*)(a2 + 4) = *(int*)(t4 + 4);
        *(int*)(a2 + 8) = *(int*)(t4 + 8);
        return true;
    }
L_59:
    return false;
}
