// ============================================================================
// [PARTIAL 21/21 B] sub_00401270 (PC 0x00401270) | RRutherrfordd (Founder) at 2026-11-30 01:29:36
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00401270.cpp --va 0x00401270 --bin pc --match 'sub_00401270' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401270
// unit: byte twin of xb 0x000CA200 (sub_000CA200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401270 (0x000CA200, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00401270
{
public:
    int sub_00401270(int a1);
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
};

int Class_00401270::sub_00401270(int a1)
{
    int t1;

    t1 = DAT_0080AC04;
    m_Field00 = *(int*)(DAT_0080AC04 + 44) - a1;
    m_Field04 = true;
    return t1;
}

// ============================================================================
// [PARTIAL 36/36 B] sub_0040B7E0 (PC 0x0040B7E0) | RRutherrfordd (Founder) at 2026-11-30 02:11:18
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040B7E0.cpp --va 0x0040B7E0 --bin pc --match 'sub_0040B7E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B7E0
// unit: byte twin of xb 0x000D8CF0 (sub_000D8CF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B7E0 (0x000D8CF0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00668370(int);
};

class Class_0040B7E0
{
public:
    bool sub_0040B7E0(int a1);
    char m_pad00[0x144];
    int m_Field144; // +0x144
};

bool Class_0040B7E0::sub_0040B7E0(int a1)
{
    if (m_Field144 != *(int*)a1) {
        ((Object*)(int)this + 324)->sub_00668370(a1);
        return true;
    }
    return false;
}

// ============================================================================
// [PARTIAL 6/6 B] fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06 (PC 0x0041C250) | RRutherrfordd (Founder) at 2026-11-30 02:30:52
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041C250.cpp --va 0x0041C250 --bin pc --match 'vfunc_06@?$ParamEnumConstList@VDirectionalGetHitCondition@@@fight@@|vfunc_06@?$ParamEnumConstList@VDirectionalGetHitCondition@@@fight@|vfunc_06@?$ParamEnumConstList@UDirectionalGetHitCondition@@@fight@'
// bin: pc
// va: 0x0041C250
// unit: byte twin of xb 0x000E8690 (fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06 (Proto 0x000CB8F0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06 (Proto 0x000E8690, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class DirectionalGetHitCondition;

namespace fight { 
template <class T0> class ParamEnumConstList
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};
}

template <> int fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06(int a1)
{
    return m_Field0C;
}

// ============================================================================
// [PARTIAL 33/33 B] sub_00449490 (PC 0x00449490) | RRutherrfordd (Founder) at 2026-11-30 05:14:28
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00449490.cpp --va 0x00449490 --bin pc --match 'sub_00449490' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00449490
// unit: byte twin of xb 0x0002F9C0 (sub_0002F9C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00449490 (0x0002F9C0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00449490
{
public:
    int sub_00449490(int a1);
    unsigned short m_Field00; // +0x00
    char m_pad02[0x2];
    int m_Field04; // +0x04
};

int Class_00449490::sub_00449490(int a1)
{
    if (m_Field04 == *(int*)(a1 + 4)) {
        if (m_Field00 != *(unsigned short*)a1) goto L_1C;
        return 1;
    }
L_1C:
    return 0;
}

