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

// ============================================================================
// [PARTIAL 16/16 B] sub_00401220 (PC 0x00401220) | RRutherrfordd (Founder) at 2026-12-01 17:21:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00401220.cpp --va 0x00401220 --bin pc --match 'sub_00401220' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401220
// unit: same source as xb 0x000CA1C0 (sub_000CA1C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401220 (0x000CA1C0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00401220
{
public:
    bool sub_00401220();
    int m_Field00; // +0x00
};

bool Class_00401220::sub_00401220()
{
    return *(int*)(DAT_0080AC04 + 44) >= m_Field00;
}

// ============================================================================
// [PARTIAL 26/26 B] sub_004016E0 (PC 0x004016E0) | RRutherrfordd (Founder) at 2026-12-01 17:21:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004016E0.cpp --va 0x004016E0 --bin pc --match 'sub_004016E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004016E0
// unit: same source as xb 0x000CA580 (sub_000CA580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004016E0 (0x000CA580, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004016E0
{
public:
    void* sub_004016E0();
    void sub_004015D0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x8];
    int m_Field10; // +0x10
};

void* Class_004016E0::sub_004016E0()
{
    if (!m_Field10) {
        if (!m_Field00) goto L_16;
    }
    sub_004015D0();
L_16:
    return &m_Field04;
}

// ============================================================================
// [PARTIAL 79/79 B] sub_00401B80 (PC 0x00401B80) | RRutherrfordd (Founder) at 2026-12-01 17:21:06
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00401B80.cpp --va 0x00401B80 --bin pc --match 'sub_00401B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401B80
// unit: same source as xb 0x000D0120 (sub_000D0120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00401B80 (0x000D0120, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00660720(int);
};

class Class_00401B80
{
public:
    int sub_00401B80(int a1, int a2);
};

int Class_00401B80::sub_00401B80(int a1, int a2)
{
    int r_eax;

    r_eax = (int)this;
    if (*(int*)(r_eax + 256)) {
        *(int*)a2 = *(int*)(r_eax + 260);
        *(int*)(a2 + 4) = *(int*)(r_eax + 264);
        *(int*)(a2 + 8) = *(int*)(r_eax + 268);
        if (*(int*)(r_eax + 256) != 1) goto L_55;
        r_eax = a1;
        r_eax = ((Object*)a2)->sub_00660720(a1);
        return r_eax;
    }
    r_eax = a2;
    *(float*)r_eax = 0.0f;
    *(float*)(r_eax + 4) = 0.0f;
    *(float*)(r_eax + 8) = 0.0f;
L_55:
    return r_eax;
}

// ============================================================================
// [PARTIAL 25/25 B] sub_00401E40 (PC 0x00401E40) | RRutherrfordd (Founder) at 2026-12-01 17:21:07
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00401E40.cpp --va 0x00401E40 --bin pc --match 'sub_00401E40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401E40
// what: Sets flag bit 2 of the byte at +0x198.
// how: twin
// unit: same source as xb 0x000CF4E0 (sub_000CF4E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00401E40
{
public:
    void sub_00401E40(bool value);
    char m_pad00[0x198];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

void Class_00401E40::sub_00401E40(bool value)
{
    m_Flag2 = value;
}

// ============================================================================
// [PARTIAL 71/71 B] sub_00402060 (PC 0x00402060) | RRutherrfordd (Founder) at 2026-12-01 17:21:08
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402060.cpp --va 0x00402060 --bin pc --match 'sub_00402060' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402060
// unit: same source as xb 0x000CF6D0 (sub_000CF6D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402060 (0x000CF6D0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field178
{
    int sub_0040BA00(int);
};

struct Field17C
{
    void sub_004352B0(int, int);
};

class Class_00402060
{
public:
    int sub_00402060(int a1);
    char m_pad00[0x178];
    Field178* m_Field178; // +0x178
    Field17C* m_Field17C; // +0x17C
};

int Class_00402060::sub_00402060(int a1)
{
    int r_eax, r_edi;

    r_eax = (int)m_Field178;
    if (!r_eax) goto L_45;
    r_edi = a1;
    if (a1 != *(int*)(r_eax + 352)) {
        if (!(*(int*)(r_eax + 556) & 1)) goto L_38;
        if (!m_Field17C) goto L_38;
        m_Field17C->sub_004352B0(1, 0);
    }
L_38:
    r_eax = m_Field178->sub_0040BA00(r_edi);
L_45:
    return r_eax;
}

// ============================================================================
// [PARTIAL 13/13 B] sub_004020F0 (PC 0x004020F0) | RRutherrfordd (Founder) at 2026-12-01 17:21:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004020F0.cpp --va 0x004020F0 --bin pc --match 'sub_004020F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004020F0
// unit: same source as xb 0x000CF760 (sub_000CF760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004020F0 (0x000CF760, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004020F0
{
public:
    bool sub_004020F0();
    char m_pad00[0x184];
    int m_Field184; // +0x184
};

bool Class_004020F0::sub_004020F0()
{
    return m_Field184 == 1;
}

// ============================================================================
// [PARTIAL 13/13 B] sub_00402100 (PC 0x00402100) | RRutherrfordd (Founder) at 2026-12-01 17:21:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402100.cpp --va 0x00402100 --bin pc --match 'sub_00402100' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402100
// unit: same source as xb 0x000CF770 (sub_000CF770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402100 (0x000CF770, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402100
{
public:
    bool sub_00402100();
    char m_pad00[0x184];
    int m_Field184; // +0x184
};

bool Class_00402100::sub_00402100()
{
    return m_Field184 == 2;
}

// ============================================================================
// [PARTIAL 12/12 B] sub_00402110 (PC 0x00402110) | RRutherrfordd (Founder) at 2026-12-01 17:21:10
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402110.cpp --va 0x00402110 --bin pc --match 'sub_00402110' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402110
// what: Says whether the pointer at +0x184 is set.
// how: twin
// unit: same source as xb 0x000CF780 (sub_000CF780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00402110
{
public:
    int sub_00402110();
    char m_pad00[0x184];
    void* m_Field184; // +0x184
};

int Class_00402110::sub_00402110()
{
    return m_Field184 != 0;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_00402140 (PC 0x00402140) | RRutherrfordd (Founder) at 2026-12-01 17:21:11
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402140.cpp --va 0x00402140 --bin pc --match 'sub_00402140' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402140
// unit: same source as xb 0x000CF7B0 (sub_000CF7B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402140 (0x000CF7B0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402140
{
public:
    void sub_00402140(bool a1, bool a2);
    char m_pad00[0x199];
    unsigned char m_Field199; // +0x199
};

void Class_00402140::sub_00402140(bool a1, bool a2)
{
    int t1;

    t1 = ((unsigned char)(((unsigned char)(((unsigned char)(a2 & 1)) << 1)) | ((unsigned char)(m_Field199 & 252)))) | ((unsigned char)(a1 & 1));
    m_Field199 = (unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)(a2 & 1)) << 1)) | ((unsigned char)(m_Field199 & 252)))) | ((unsigned char)(a1 & 1)));
}

// ============================================================================
// [PARTIAL 59/59 B] sub_00402760 (PC 0x00402760) | RRutherrfordd (Founder) at 2026-12-01 17:21:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402760.cpp --va 0x00402760 --bin pc --match 'sub_00402760' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402760
// unit: same source as xb 0x000CFD50 (sub_000CFD50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402760 (0x000CFD50, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004224E0(int);

class Class_00402760
{
public:
    int sub_00402760();
    char m_pad00[0x114];
    int m_Field114; // +0x114
    int m_Field118; // +0x118
};

int Class_00402760::sub_00402760()
{
    if (m_Field118) {
        if (sub_004224E0(m_Field114)) goto L_34;
    }
    m_Field114 = 0;
    m_Field118 = 0;
L_34:
    return m_Field114;
}

// ============================================================================
// [PARTIAL 22/22 B] sub_004027A0 (PC 0x004027A0) | RRutherrfordd (Founder) at 2026-12-01 17:21:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004027A0.cpp --va 0x004027A0 --bin pc --match 'sub_004027A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004027A0
// unit: same source as xb 0x000CFD90 (sub_000CFD90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004027A0 (0x000CFD90, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004027A0
{
public:
    void sub_004027A0();
    char m_pad00[0x114];
    int m_Field114; // +0x114
    int m_Field118; // +0x118
    char m_pad11C[0x7C];
    unsigned char m_Field198; // +0x198
};

void Class_004027A0::sub_004027A0()
{
    m_Field114 = 0;
    m_Field118 = 0;
    m_Field198 &= 254;
}

// ============================================================================
// [PARTIAL 59/59 B] sub_004027C0 (PC 0x004027C0) | RRutherrfordd (Founder) at 2026-12-01 17:21:13
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004027C0.cpp --va 0x004027C0 --bin pc --match 'sub_004027C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004027C0
// unit: same source as xb 0x000CFDB0 (sub_000CFDB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004027C0 (0x000CFDB0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004224E0(int);

class Class_004027C0
{
public:
    int sub_004027C0();
    char m_pad00[0x114];
    int m_Field114; // +0x114
    int m_Field118; // +0x118
};

int Class_004027C0::sub_004027C0()
{
    if (m_Field118) {
        if (sub_004224E0(m_Field114)) goto L_34;
    }
    m_Field114 = 0;
    m_Field118 = 0;
L_34:
    return m_Field118;
}

// ============================================================================
// [PARTIAL 12/12 B] sub_00402800 (PC 0x00402800) | RRutherrfordd (Founder) at 2026-12-01 17:21:14
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402800.cpp --va 0x00402800 --bin pc --match 'sub_00402800' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402800
// what: Says whether the pointer at +0x118 is set.
// how: twin
// unit: same source as xb 0x000CFDF0 (sub_000CFDF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00402800
{
public:
    int sub_00402800();
    char m_pad00[0x118];
    void* m_Field118; // +0x118
};

int Class_00402800::sub_00402800()
{
    return m_Field118 != 0;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_00402810 (PC 0x00402810) | RRutherrfordd (Founder) at 2026-12-01 17:21:15
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402810.cpp --va 0x00402810 --bin pc --match 'sub_00402810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402810
// what: Sets flag bit 3 of the byte at +0x198.
// how: twin
// unit: same source as xb 0x000CFE00 (sub_000CFE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00402810
{
public:
    void sub_00402810(bool value);
    char m_pad00[0x198];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_00402810::sub_00402810(bool value)
{
    m_Flag3 = value;
}

// ============================================================================
// [PARTIAL 161/161 B] sub_00402D80 (PC 0x00402D80) | RRutherrfordd (Founder) at 2026-12-01 17:21:15
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00402D80.cpp --va 0x00402D80 --bin pc --match 'sub_00402D80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402D80
// unit: same source as xb 0x000CFF90 (sub_000CFF90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00402D80 (0x000CFF90, 163 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
    void sub_006608C0();
    void sub_006614D0(int, int);
};

extern "C" char DAT_007F1BF0[];
extern "C" char DAT_007FCFE0[];
extern "C" int DAT_007FD0E0;
extern "C" bool DAT_007FD0E4;

class Class_00402D80
{
public:
    int sub_00402D80(int a1);
};

int Class_00402D80::sub_00402D80(int a1)
{
    int r_ebp, r_edi, r_esi, t1, t3, t5;

    r_ebp = (int)this;
    if (!(1 & DAT_007FD0E4)) {
        *(int*)&DAT_007FD0E4 |= 1;
    }
    r_edi = a1;
    r_esi = DAT_007FD0E0;
    t1 = DAT_007FD0E0;
    r_esi <<= 6;
    r_esi += (int)DAT_007FCFE0;
    DAT_007FD0E0 = (t1 + 1) & 3;
    if (a1 == 65535) {
        ((Object*)r_esi)->sub_006608C0();
        return r_esi;
    }
    t3 = *(int*)*(int*)(*(int*)(r_ebp + 376) + 12);
    if (*(int*)*(int*)(*(int*)(r_ebp + 376) + 12)) {
        if ((unsigned int)r_edi >= (unsigned int)*(unsigned char*)(t3 + 28)) goto L_79;
        ((Object*)t3)->vfunc_06(0);
        t5 = *(int*)(t3 + 16);
        r_edi <<= 6;
        r_edi += t5;
        goto L_7E;
    }
L_79:
    r_edi = (int)DAT_007F1BF0;
L_7E:
    ((Object*)r_esi)->sub_006608C0();
    ((Object*)r_esi)->sub_006614D0(r_esi, r_edi);
    r_ebp += 96;
    ((Object*)r_esi)->sub_006614D0(r_esi, r_ebp);
    return r_esi;
}

// ============================================================================
// [PARTIAL 78/78 B] sub_00404620 (PC 0x00404620) | RRutherrfordd (Founder) at 2026-12-01 17:21:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00404620.cpp --va 0x00404620 --bin pc --match 'sub_00404620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00404620
// unit: same source as xb 0x000D1820 (sub_000D1820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00404620 (0x000D1820, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004224E0(int);

class Class_00404620
{
public:
    int sub_00404620();
};

int Class_00404620::sub_00404620()
{
    int r_esi;

    r_esi = (int)this;
    if (*(int*)(r_esi + 280)) {
        if (sub_004224E0(*(int*)(r_esi + 276))) goto L_34;
    }
    *(int*)(r_esi + 276) = 0;
    *(int*)(r_esi + 280) = 0;
L_34:
    r_esi = *(int*)(r_esi + 276);
    if (r_esi) {
        if (!*(int*)(r_esi + 88)) goto L_4C;
        return 1;
    }
L_4C:
    return 0;
}

// ============================================================================
// [PARTIAL 62/62 B] sub_004063F0 (PC 0x004063F0) | RRutherrfordd (Founder) at 2026-12-01 17:21:17
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004063F0.cpp --va 0x004063F0 --bin pc --match 'sub_004063F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004063F0
// unit: same source as xb 0x000D3C40 (sub_000D3C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004063F0 (0x000D3C40, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_00404620(void);

class Class_004063F0
{
public:
    int sub_004063F0();
    int sub_00402760();
    int sub_004046A0();
    char m_pad00[0x118];
    int m_Field118; // +0x118
};

int Class_004063F0::sub_004063F0()
{
    int t3;

    if (m_Field118) {
        if (!sub_00404620()) goto L_3C;
        t3 = sub_00402760();
        if (!t3) goto L_3C;
        if (!*(int*)(t3 + 88)) goto L_3C;
        if (((unsigned short)sub_004046A0()) == 65535) goto L_3C;
        return 1;
    }
L_3C:
    return 0;
}

// ============================================================================
// [PARTIAL 19/19 B] sub_00408CD0 (PC 0x00408CD0) | RRutherrfordd (Founder) at 2026-12-01 17:21:18
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00408CD0.cpp --va 0x00408CD0 --bin pc --match 'sub_00408CD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408CD0
// unit: same source as xb 0x000D67E0 (sub_000D67E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408CD0 (0x000D67E0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00408CD0
{
public:
    int sub_00408CD0(int a1);
};

int Class_00408CD0::sub_00408CD0(int a1)
{
    return (a1 * 76) + (int)this;
}

// ============================================================================
// [PARTIAL 62/62 B] sub_00408CF0 (PC 0x00408CF0) | RRutherrfordd (Founder) at 2026-12-01 17:21:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00408CF0.cpp --va 0x00408CF0 --bin pc --match 'sub_00408CF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408CF0
// unit: same source as xb 0x000D67F0 (sub_000D67F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408CF0 (0x000D67F0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00673C00();
    void sub_00409CF0(int);
};

class Class_00408CF0
{
public:
    void sub_00408CF0(int a1);
};

void Class_00408CF0::sub_00408CF0(int a1)
{
    int r_edi, r_esi;

    r_esi = 0;
    r_edi = (int)this;
L_10:
    if (a1 == ((Object*)r_edi)->sub_00673C00()) {
        if (r_esi < 0) goto L_2D;
        if (r_esi >= 6) goto L_2D;
        ((Object*)r_edi)->sub_00409CF0(0);
    }
L_2D:
    r_esi += 1;
    r_edi += 76;
    if (r_esi < 6) goto L_10;
}

// ============================================================================
// [PARTIAL 54/54 B] sub_00408D30 (PC 0x00408D30) | RRutherrfordd (Founder) at 2026-12-01 17:21:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00408D30.cpp --va 0x00408D30 --bin pc --match 'sub_00408D30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408D30
// unit: same source as xb 0x000D6830 (sub_000D6830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408D30 (0x000D6830, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00673C00();
    int sub_0051EBA0();
};

class Class_00408D30
{
public:
    int sub_00408D30(int a1);
};

int Class_00408D30::sub_00408D30(int a1)
{
    int r_ebx, r_edi, r_esi;

    r_ebx = 0;
    r_esi = (int)this;
    r_edi = 6;
    do {
        if (a1 == ((Object*)r_esi)->sub_00673C00()) {
            r_ebx = ((Object*)r_esi)->sub_0051EBA0();
        }
        r_esi += 76;
        r_edi -= 1;
    } while (r_edi);
    return r_ebx;
}

// ============================================================================
// [PARTIAL 34/34 B] sub_00408D70 (PC 0x00408D70) | RRutherrfordd (Founder) at 2026-12-01 17:21:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00408D70.cpp --va 0x00408D70 --bin pc --match 'sub_00408D70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408D70
// unit: same source as xb 0x000D6870 (sub_000D6870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408D70 (0x000D6870, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00409160();
};

class Class_00408D70
{
public:
    void sub_00408D70();
};

void Class_00408D70::sub_00408D70()
{
    int r_edi, r_esi;

    r_esi = (int)this;
    r_edi = 6;
    do {
        ((Object*)r_esi)->sub_00409160();
        r_esi += 76;
        r_edi -= 1;
    } while (r_edi);
}

// ============================================================================
// [PARTIAL 29/29 B] sub_00409360 (PC 0x00409360) | RRutherrfordd (Founder) at 2026-12-01 17:21:21
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00409360.cpp --va 0x00409360 --bin pc --match 'sub_00409360' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00409360
// unit: same source as xb 0x000D6E50 (sub_000D6E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C53D0 (Proto 0x000C53D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00409360 (Proto 0x000D6E50, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD218[];

int __cdecl sub_00409360(int a1)
{
    int r_eax;

    r_eax = 0;
L_06:
    if (DAT_007FD218[r_eax] != a1) {
        r_eax += 1;
        if (r_eax < 42) goto L_06;
        r_eax = 43;
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 83/83 B] sub_0040AAE0 (PC 0x0040AAE0) | RRutherrfordd (Founder) at 2026-12-01 17:21:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040AAE0.cpp --va 0x0040AAE0 --bin pc --match 'sub_0040AAE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040AAE0
// unit: same source as xb 0x000D8580 (sub_000D8580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040AAE0 (0x000D8580, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field148
{
    void sub_006683C0(int);
};

struct Object
{
    bool sub_00572C30();
};

extern "C" int DAT_007B8F3C;

class Class_0040AAE0
{
public:
    void sub_0040AAE0(bool a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x13C];
    Field148 m_Field148; // +0x148
    char m_pad149[0xB];
    int m_Field154; // +0x154
    char m_pad158[0x4];
    int m_Field15C; // +0x15C
    char m_pad160[0xCC];
    unsigned char m_Field22C; // +0x22C
};

void Class_0040AAE0::sub_0040AAE0(bool a1)
{
    int t1, t2, t5;

    t1 = m_Field08;
    if (m_Field08) {
        t2 = *(int*)(t1 + 80);
        if (!*(int*)(t1 + 80)) goto L_24;
        if (!((Object*)t2)->sub_00572C30()) goto L_24;
        if (!a1) goto L_57;
    }
L_24:
    m_Field148.sub_006683C0(DAT_007B8F3C);
    t5 = m_Field22C & 247;
    m_Field154 = 100;
    m_Field22C = (unsigned char)t5;
    m_Field15C = 0;
L_57:
    ;
}

// ============================================================================
// [PARTIAL 24/24 B] sub_0040AF90 (PC 0x0040AF90) | RRutherrfordd (Founder) at 2026-12-01 17:21:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040AF90.cpp --va 0x0040AF90 --bin pc --match 'sub_0040AF90@Class_0040AF90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040AF90
// what: Sets one flag bit (bit 6 of the byte at +0x22D) from a bool.
// how: twin
// unit: same source as xb 0x000D88C0 (xb_000D88C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0040AF90
{
public:
    void sub_0040AF90(bool value);
    char m_pad00[0x22D];
    unsigned char m_Flag0 : 1;       // +0x22D
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

void Class_0040AF90::sub_0040AF90(bool value)
{
    m_Flag6 = value;
}

// ============================================================================
// [PARTIAL 12/12 B] sub_0040B1B0 (PC 0x0040B1B0) | RRutherrfordd (Founder) at 2026-12-01 17:21:23
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040B1B0.cpp --va 0x0040B1B0 --bin pc --match 'sub_0040B1B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B1B0
// what: Says whether the pointer at +0x228 is set.
// how: twin
// unit: same source as xb 0x000D89E0 (sub_000D89E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0040B1B0
{
public:
    int sub_0040B1B0();
    char m_pad00[0x228];
    void* m_Field228; // +0x228
};

int Class_0040B1B0::sub_0040B1B0()
{
    return m_Field228 != 0;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_0040B1E0 (PC 0x0040B1E0) | RRutherrfordd (Founder) at 2026-12-01 17:21:24
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040B1E0.cpp --va 0x0040B1E0 --bin pc --match 'sub_0040B1E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B1E0
// what: Sets flag bit 3 of the byte at +0x22E.
// how: twin
// unit: same source as xb 0x000D8A10 (sub_000D8A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0040B1E0
{
public:
    void sub_0040B1E0(bool value);
    char m_pad00[0x22E];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_0040B1E0::sub_0040B1E0(bool value)
{
    m_Flag3 = value;
}

// ============================================================================
// [PARTIAL 18/18 B] sub_0040B810 (PC 0x0040B810) | RRutherrfordd (Founder) at 2026-12-01 17:21:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040B810.cpp --va 0x0040B810 --bin pc --match 'sub_0040B810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040B810
// unit: same source as xb 0x000D8D20 (sub_000D8D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B810 (0x000D8D20, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD31C;

class Class_0040B810
{
public:
    bool sub_0040B810();
    char m_pad00[0x144];
    int m_Field144; // +0x144
};

bool Class_0040B810::sub_0040B810()
{
    return m_Field144 != DAT_007FD31C;
}

// ============================================================================
// [PARTIAL 53/53 B] sub_0040C690 (PC 0x0040C690) | RRutherrfordd (Founder) at 2026-12-01 17:21:27
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040C690.cpp --va 0x0040C690 --bin pc --match 'sub_0040C690' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040C690
// unit: same source as xb 0x000D97B0 (sub_000D97B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040C690 (0x000D97B0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field228
{
    bool sub_00410C10(int);
};

class Class_0040C690
{
public:
    void sub_0040C690(int a1);
    void sub_0040C660();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x218];
    Field228* m_Field228; // +0x228
    char m_pad22C[0x2];
    unsigned char m_Field22E; // +0x22E
};

void Class_0040C690::sub_0040C690(int a1)
{
    if (m_Field22E & 1) {
        if (!m_Field0C) goto L_32;
        if (!m_Field228) goto L_32;
        if (m_Field228->sub_00410C10(a1)) goto L_32;
        sub_0040C660();
    }
L_32:
    ;
}

// ============================================================================
// [PARTIAL 53/53 B] sub_0040C6D0 (PC 0x0040C6D0) | RRutherrfordd (Founder) at 2026-12-01 17:21:27
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040C6D0.cpp --va 0x0040C6D0 --bin pc --match 'sub_0040C6D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040C6D0
// unit: same source as xb 0x000D97F0 (sub_000D97F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040C6D0 (0x000D97F0, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field228
{
    bool sub_00410C10(int);
};

class Class_0040C6D0
{
public:
    void sub_0040C6D0(int a1);
    void sub_0040C660();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x218];
    Field228* m_Field228; // +0x228
    char m_pad22C[0x2];
    unsigned char m_Field22E; // +0x22E
};

void Class_0040C6D0::sub_0040C6D0(int a1)
{
    if (!(m_Field22E & 1)) {
        if (!m_Field0C) goto L_32;
        if (!m_Field228) goto L_32;
        if (m_Field228->sub_00410C10(a1)) goto L_32;
        sub_0040C660();
    }
L_32:
    ;
}

// ============================================================================
// [PARTIAL 66/66 B] sub_0040E910 (PC 0x0040E910) | RRutherrfordd (Founder) at 2026-12-01 17:21:28
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040E910.cpp --va 0x0040E910 --bin pc --match 'sub_0040E910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040E910
// unit: same source as xb 0x000DC5B0 (sub_000DC5B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000CA6D0 (Proto 0x000CA6D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040E910 (Proto 0x000DC5B0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040E910
{
public:
    int sub_0040E910(int a1, int a2);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    char m_pad30[0x8];
    bool m_Field38; // +0x38
};

int Class_0040E910::sub_0040E910(int a1, int a2)
{
    int r_eax, r_edx;

    r_eax = (int)(&m_Field2C);
    r_edx = 4;
    do {
        *(unsigned char*)r_eax = 255;
        r_eax += 12;
        r_edx -= 1;
    } while (r_edx);
    r_eax = a1;
    m_Field38 = false;
    if (a1) {
        r_eax = r_eax + (r_eax * 2);
        *(bool*)((int)this + (r_eax * 4) + 44) = true;
        r_eax = a2;
        if (!a2) goto L_35;
        r_edx = r_eax + (r_eax * 2);
        *(unsigned char*)((int)this + (r_edx * 4) + 44) = 2;
    }
L_35:
    return r_eax;
}

// ============================================================================
// [PARTIAL 9/9 B] sub_0040E960 (PC 0x0040E960) | RRutherrfordd (Founder) at 2026-12-01 17:21:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040E960.cpp --va 0x0040E960 --bin pc --match 'sub_0040E960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040E960
// what: Says whether the pointer at +0x20 is set.
// how: twin
// unit: same source as xb 0x000DC5F0 (sub_000DC5F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0040E960
{
public:
    int sub_0040E960();
    char m_pad00[0x20];
    void* m_Field20; // +0x20
};

int Class_0040E960::sub_0040E960()
{
    return m_Field20 != 0;
}

// ============================================================================
// [PARTIAL 30/30 B] UpperBodyAnimStateCondition::vfunc_01 (PC 0x0040F3A0) | RRutherrfordd (Founder) at 2026-12-01 17:21:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040F3A0.cpp --va 0x0040F3A0 --bin pc --match 'vfunc_01@Collidable@@|vfunc_01@Collidable@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040F3A0
// what: Releases one reference to a loaded object; at the last one it marks it and deletes it.
// how: twin
// unit: same source as xb 0x00011930 (Collidable::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5 and J10.6 R1; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

class LoadObject_0040F3A0
{
public:
    virtual void vfunc_00();
    virtual void sub_0040F3A0();
    virtual unsigned int vfunc_02();
    virtual ~LoadObject_0040F3A0();

    unsigned int m_Count; // +0x04
};

void LoadObject_0040F3A0::sub_0040F3A0()
{
    if (m_Count < 2)
    {
        m_Count = 0x08000000;
        delete this;
    }
    else
    {
        m_Count--;
    }
}

// ============================================================================
// [PARTIAL 61/61 B] WeaponGroupCondition::vfunc_15 (PC 0x004104D0) | RRutherrfordd (Founder) at 2026-12-01 17:21:30
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004104D0.cpp --va 0x004104D0 --bin pc --match 'vfunc_15@WeaponGroupCondition@@|vfunc_15@WeaponGroupCondition@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004104D0
// unit: same source as xb 0x000DDA30 (WeaponGroupCondition::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WeaponGroupCondition::vfunc_15 (Proto 0x000CBD00), which was matched first;
// its addresses and names were swapped for this function's.

// WeaponGroupCondition::vfunc_15 (Proto 0x000DDA30, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00572CC0();
};

extern "C" int DAT_007BC450[];
extern "C" int __cdecl sub_00443A00(int);

class WeaponGroupCondition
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual bool vfunc_15(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

bool WeaponGroupCondition::vfunc_15(int a1, int a2)
{
    int t2;

    if (a1) {
        t2 = sub_00443A00(*(int*)(a1 + 28));
        if (!t2) goto L_37;
        return m_Field10 == DAT_007BC450[((Object*)t2)->sub_00572CC0()];
    }
L_37:
    return false;
}

// ============================================================================
// [PARTIAL 26/26 B] sub_00410B50 (PC 0x00410B50) | RRutherrfordd (Founder) at 2026-12-01 17:21:31
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00410B50.cpp --va 0x00410B50 --bin pc --match 'sub_00410B50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00410B50
// unit: same source as xb 0x000DE350 (sub_000DE350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00410B50 (0x000DE350, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_007FD518;

class Class_00410B50
{
public:
    void sub_00410B50();
    char m_pad00[0x14];
    Field14* m_Field14; // +0x14
    char m_pad18[0x4];
    bool m_Field1C; // +0x1C
};

void Class_00410B50::sub_00410B50()
{
    m_Field14->vfunc_01();
    if (m_Field1C) {
        DAT_007FD518 -= 1;
    }
}

// ============================================================================
// [PARTIAL 39/39 B] sub_004148E0 (PC 0x004148E0) | RRutherrfordd (Founder) at 2026-12-01 17:21:32
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004148E0.cpp --va 0x004148E0 --bin pc --match 'sub_004148E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004148E0
// unit: same source as xb 0x000E0490 (sub_000E0490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004148E0 (0x000E0490, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004148E0
{
public:
    bool sub_004148E0();
};

bool Class_004148E0::sub_004148E0()
{
    int r_ecx, r_edx, t1;
    bool t2;

    r_ecx = (int)this;
    r_edx = 0;
    r_ecx += 20;
L_05:
    t1 = *(int*)r_ecx;
    if (*(int*)r_ecx) {
        t2 = *(bool*)(t1 + 48);
        if (*(bool*)(t1 + 48) == 1) goto L_16;
        if (t2) goto L_22;
    }
L_16:
    r_edx += 1;
    r_ecx += 16;
    if (r_edx < 9) goto L_05;
    return false;
L_22:
    return true;
}

// ============================================================================
// [PARTIAL 97/97 B] sub_00416410 (PC 0x00416410) | RRutherrfordd (Founder) at 2026-12-01 17:21:32
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00416410.cpp --va 0x00416410 --bin pc --match 'sub_00416410' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00416410
// unit: same source as xb 0x000E2420 (sub_000E2420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00416410 (0x000E2420, 100 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_11();
    virtual void vfunc_12(int);
};

class Class_00416410
{
public:
    bool sub_00416410(int a1);
    void sub_00415DC0(int);
    void sub_00415E80();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    char m_pad20[0xB0];
    int m_FieldD0; // +0xD0
    int m_FieldD4; // +0xD4
};

bool Class_00416410::sub_00416410(int a1)
{
    int r_ebx, r_esi, t2, t4;

    if (!m_Field1C) {
        return false;
    }
    r_ebx = a1;
    sub_00415DC0(a1);
    r_esi = m_FieldD0;
    if (r_esi == m_FieldD4) goto L_55;
L_30:
    t2 = *(int*)r_esi;
    if (*(int*)r_esi) {
        if (!*(bool*)(t2 + 16)) goto L_48;
        ((Object*)*(int*)(t2 + 12))->vfunc_12(r_ebx);
    }
L_48:
    t4 = m_FieldD4;
    r_esi += 4;
    if (r_esi != t4) goto L_30;
L_55:
    sub_00415E80();
    return true;
}

// ============================================================================
// [PARTIAL 41/41 B] AnimationRetargetingAction::vfunc_08 (PC 0x00416B20) | RRutherrfordd (Founder) at 2026-12-01 17:21:33
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00416B20.cpp --va 0x00416B20 --bin pc --match 'vfunc_08@AnimationRetargetingAction@@|vfunc_08@AnimationRetargetingAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00416B20
// unit: same source as xb 0x000E2BA0 (AnimationRetargetingAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AnimationRetargetingAction::vfunc_08 (0x000E2BA0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00402E60(int);
    int sub_004049E0(int);
};

class AnimationRetargetingAction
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
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x2C];
    int m_Field3C; // +0x3C
    char m_pad40[0x20];
    int m_Field60; // +0x60
    char m_pad64[0x9];
    bool m_Field6D; // +0x6D
    char m_pad6E[0x1];
    bool m_Field6F; // +0x6F
};

void AnimationRetargetingAction::vfunc_08()
{
    int r_eax;

    r_eax = m_Field6D;
    if ((unsigned char)r_eax) {
        r_eax = (int)(&m_Field3C);
        m_Field0C->sub_00402E60((int)(&m_Field3C));
    }
    r_eax = m_Field6F;
    if ((unsigned char)r_eax) {
        r_eax = m_Field0C->sub_004049E0((int)(&m_Field60));
    }
}

// ============================================================================
// [PARTIAL 28/28 B] DramaticCameraAction::vfunc_12 (PC 0x00418C00) | RRutherrfordd (Founder) at 2026-12-01 17:21:34
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00418C00.cpp --va 0x00418C00 --bin pc --match 'vfunc_12@DramaticCameraAction@@|vfunc_12@DramaticCameraAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00418C00
// unit: same source as xb 0x000E4C30 (DramaticCameraAction::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// DramaticCameraAction::vfunc_12 (0x000E4C30, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00562440();
    int sub_0055EFB0();
};

extern "C" int DAT_008251A8;

class DramaticCameraAction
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
    virtual void vfunc_11();
    virtual int vfunc_12(int a1);
};

int DramaticCameraAction::vfunc_12(int a1)
{
    return !((Object*)((Object*)DAT_008251A8)->sub_0055EFB0())->sub_00562440();
}

// ============================================================================
// [PARTIAL 23/23 B] DramaticCameraAction::vfunc_08 (PC 0x00418C20) | RRutherrfordd (Founder) at 2026-12-01 17:21:34
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00418C20.cpp --va 0x00418C20 --bin pc --match 'vfunc_08@DramaticCameraAction@@|vfunc_08@DramaticCameraAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00418C20
// unit: same source as xb 0x000E4C50 (DramaticCameraAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DramaticCameraAction::vfunc_08 (0x000E4C50, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00560E90(int);
};

extern "C" int DAT_008251A8;

class DramaticCameraAction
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
    virtual int vfunc_08();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int DramaticCameraAction::vfunc_08()
{
    int r_eax;

    r_eax = m_Field08;
    if (*(bool*)(r_eax + 41)) {
        r_eax = ((Object*)DAT_008251A8)->sub_00560E90(0);
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 23/23 B] SoundCueAction::vfunc_07 (PC 0x0041A810) | RRutherrfordd (Founder) at 2026-12-01 17:21:35
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041A810.cpp --va 0x0041A810 --bin pc --match 'vfunc_07@SoundCueAction@@|vfunc_07@SoundCueAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041A810
// unit: same source as xb 0x000E6380 (SoundCueAction::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as SoundCueAction::vfunc_06 (Proto 0x000D3F60), which was matched first;
// its addresses and names were swapped for this function's.
// SoundCueAction::vfunc_07 (Proto 0x000E6380, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_0041EF40();
};

class SoundCueAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a1);
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

bool SoundCueAction::vfunc_07(int a1)
{
    if (m_Field0C) {
        if (!m_Field08) goto L_13;
        m_Field08->sub_0041EF40();
    }
L_13:
    return true;
}

// ============================================================================
// [PARTIAL 74/74 B] sub_0041B6C0 (PC 0x0041B6C0) | RRutherrfordd (Founder) at 2026-12-01 17:21:36
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041B6C0.cpp --va 0x0041B6C0 --bin pc --match 'sub_0041B6C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041B6C0
// unit: same source as xb 0x000E7120 (sub_000E7120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041B6C0 (0x000E7120, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    int sub_0040D400(int);
};

struct Object
{
    void sub_0041B670(int, int, int, int);
};

class Class_0041B6C0
{
public:
    void sub_0041B6C0(int a1, int a2, int a3, int a4);
    char m_pad00[0xC];
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x94];
    int m_FieldA4; // +0xA4
};

void Class_0041B6C0::sub_0041B6C0(int a1, int a2, int a3, int a4)
{
    int t1;

    if (m_FieldA4 < 9) {
        t1 = m_Field0C->sub_0040D400(a1);
        if (!t1) goto L_45;
        ((Object*)(m_FieldA4 << 4) + (int)this + 20)->sub_0041B670(t1, a2, a3, a4);
        m_FieldA4 += 1;
    }
L_45:
    ;
}

// ============================================================================
// [PARTIAL 17/17 B] sub_0041BCE0 (PC 0x0041BCE0) | RRutherrfordd (Founder) at 2026-12-01 17:21:37
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041BCE0.cpp --va 0x0041BCE0 --bin pc --match 'sub_0041BCE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041BCE0
// unit: same source as xb 0x000E75F0 (sub_000E75F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041BCE0 (0x000E75F0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041BCE0
{
public:
    bool sub_0041BCE0(int a1);
    char m_pad00[0x33];
    unsigned char m_Field33; // +0x33
};

bool Class_0041BCE0::sub_0041BCE0(int a1)
{
    m_Field33 = (unsigned char)(m_Field33 ^ ((unsigned char)(((unsigned char)(m_Field33 ^ a1)) & 1)));
    return true;
}

// ============================================================================
// [PARTIAL 17/17 B] sub_0041E510 (PC 0x0041E510) | RRutherrfordd (Founder) at 2026-12-01 17:21:37
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041E510.cpp --va 0x0041E510 --bin pc --match 'sub_0041E510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041E510
// unit: same source as xb 0x000E9620 (sub_000E9620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041E510 (0x000E9620, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041E510
{
public:
    bool sub_0041E510(int a1);
    char m_pad00[0x29];
    unsigned char m_Field29; // +0x29
};

bool Class_0041E510::sub_0041E510(int a1)
{
    m_Field29 = (unsigned char)(m_Field29 ^ ((unsigned char)(((unsigned char)(m_Field29 ^ a1)) & 1)));
    return true;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_0041EAC0 (PC 0x0041EAC0) | RRutherrfordd (Founder) at 2026-12-01 17:21:38
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041EAC0.cpp --va 0x0041EAC0 --bin pc --match 'sub_0041EAC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041EAC0
// unit: same source as xb 0x000F1830 (sub_000F1830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DDFF0 (Proto 0x000DDFF0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041EAC0 (Proto 0x000F1830, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];

class Class_0041EAC0
{
public:
    Class_0041EAC0* sub_0041EAC0(int a1);
};

Class_0041EAC0* Class_0041EAC0::sub_0041EAC0(int a1)
{
    int r_edi, r_esi;
    bool t1;

    r_esi = a1;
    if (!a1) {
        r_esi = (int)DAT_0072FC64;
    }
    r_edi = (int)this;
    do {
        t1 = *(bool*)r_esi;
        r_esi += 1;
        *(bool*)r_edi = t1;
        r_edi += 1;
    } while (t1);
    return this;
}

// ============================================================================
// [PARTIAL 55/55 B] sub_0041FE70 (PC 0x0041FE70) | RRutherrfordd (Founder) at 2026-12-01 17:21:39
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041FE70.cpp --va 0x0041FE70 --bin pc --match 'sub_0041FE70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041FE70
// unit: same source as xb 0x00011790 (sub_00011790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041FE70 (0x00011790, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041FE70
{
public:
    bool sub_0041FE70();
    char m_pad00[0x20];
    unsigned short m_Field20; // +0x20
    unsigned short m_Field22; // +0x22
};

bool Class_0041FE70::sub_0041FE70()
{
    unsigned short t1, t2;

    t1 = m_Field20;
    if (m_Field20 != 65535) {
        t2 = m_Field22;
        if ((m_Field22 & 3840) != 512) goto L_36;
        if ((t2 & 61440) != 57344) goto L_36;
        if ((unsigned int)t1 >= (unsigned int)90) goto L_36;
        return true;
    }
L_36:
    return false;
}

// ============================================================================
// [PARTIAL 25/25 B] sub_00420210 (PC 0x00420210) | RRutherrfordd (Founder) at 2026-12-01 17:21:40
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00420210.cpp --va 0x00420210 --bin pc --match 'sub_00420210' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00420210
// unit: same source as xb 0x00011C50 (sub_00011C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420210 (0x00011C50, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00420210
{
public:
    bool sub_00420210();
    char m_pad00[0x18];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

bool Class_00420210::sub_00420210()
{
    int t1;

    if (m_Field1C == 1) {
        t1 = m_Field18;
        if (!m_Field18) goto L_17;
        if (!*(int*)(t1 + 44)) goto L_17;
        return true;
    }
L_17:
    return false;
}

// ============================================================================
// [PARTIAL 49/49 B] sub_004206D0 (PC 0x004206D0) | RRutherrfordd (Founder) at 2026-12-01 17:21:40
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004206D0.cpp --va 0x004206D0 --bin pc --match 'sub_004206D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004206D0
// unit: same source as xb 0x000120C0 (sub_000120C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004206D0 (0x000120C0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD898[];

int __cdecl sub_004206D0(int a1, int a2)
{
    if (a1 >= 0) {
        if (a1 >= 56) goto L_27;
        if (a2 < 0) goto L_27;
        if (a2 >= 56) goto L_27;
        return DAT_007FD898[(a1 * 56) + a2];
    }
L_27:
    return 0;
}

// ============================================================================
// [PARTIAL 135/135 B] sub_00420AE0 (PC 0x00420AE0) | RRutherrfordd (Founder) at 2026-12-01 17:21:41
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00420AE0.cpp --va 0x00420AE0 --bin pc --match 'sub_00420AE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00420AE0
// unit: same source as xb 0x00013870 (sub_00013870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420AE0 (0x00013870, 135 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00420AE0
{
public:
    Class_00420AE0* sub_00420AE0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    unsigned short m_Field30; // +0x30
    unsigned short m_Field32; // +0x32
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    unsigned short m_Field44; // +0x44
    unsigned short m_Field46; // +0x46
};

Class_00420AE0* Class_00420AE0::sub_00420AE0(int a1)
{
    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 4);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 12);
    m_Field10 = *(int*)(a1 + 16);
    m_Field14 = *(int*)(a1 + 20);
    m_Field18 = *(int*)(a1 + 24);
    m_Field1C = *(int*)(a1 + 28);
    m_Field20 = *(int*)(a1 + 32);
    m_Field24 = *(int*)(a1 + 36);
    m_Field28 = *(int*)(a1 + 40);
    m_Field2C = *(int*)(a1 + 44);
    m_Field30 = *(unsigned short*)(a1 + 48);
    m_Field32 = *(unsigned short*)(a1 + 50);
    m_Field34 = *(int*)(a1 + 52);
    m_Field38 = *(int*)(a1 + 56);
    m_Field3C = *(int*)(a1 + 60);
    m_Field40 = *(int*)(a1 + 64);
    m_Field44 = *(unsigned short*)(a1 + 68);
    m_Field46 = *(unsigned short*)(a1 + 70);
    return this;
}

// ============================================================================
// [PARTIAL 239/239 B] sub_00420B70 (PC 0x00420B70) | RRutherrfordd (Founder) at 2026-12-01 17:21:42
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00420B70.cpp --va 0x00420B70 --bin pc --match '?$_Rotate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00420B70
// what: Rotates a range of 16-byte records so the middle one becomes the first (standard library helper).
// how: twin
// unit: same source as xb 0x00012450 (sub_00012450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// A 16-byte record sorted by its leading float key; the other fields are not known yet.
struct Class_00420B70
{
    float m_Key;
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

// Records order by their key.
inline bool operator<(const Class_00420B70 &left, const Class_00420B70 &right)
{
    return left.m_Key < right.m_Key;
}

// std::_Rotate for random-access iterators, instantiated for Class_00420B70.
template void std::_Rotate<Class_00420B70 *, int, Class_00420B70>(Class_00420B70 *, Class_00420B70 *, Class_00420B70 *, int *, Class_00420B70 *);

// ============================================================================
// [PARTIAL 85/85 B] sub_004224E0 (PC 0x004224E0) | RRutherrfordd (Founder) at 2026-12-01 17:21:43
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004224E0.cpp --va 0x004224E0 --bin pc --match 'sub_004224E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004224E0
// unit: same source as xb 0x00013CD0 (sub_00013CD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004224E0 (0x00013CD0, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00668380(int);
};

extern "C" int DAT_0080099C;

bool __cdecl sub_004224E0(int a1)
{
    int r_ebx, r_edi, r_esi, t1;

    r_edi = a1;
    if (!a1) {
        return false;
    }
    r_ebx = *(short*)(DAT_0080099C + 8);
    r_esi = 0;
    if (r_ebx > 0) {
        do {
            t1 = *(int*)(*(int*)DAT_0080099C + (((short)((unsigned short)r_esi)) * 4));
            if (*(int*)(*(int*)DAT_0080099C + (((short)((unsigned short)r_esi)) * 4)) == r_edi) {
                if (((Object*)t1 + 92)->sub_00668380(r_edi + 92)) goto L_4D;
            }
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
    return false;
L_4D:
    return true;
}

// ============================================================================
// [PARTIAL 55/55 B] sub_00426060 (PC 0x00426060) | RRutherrfordd (Founder) at 2026-12-01 17:21:46
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426060.cpp --va 0x00426060 --bin pc --match 'sub_00426060' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426060
// unit: same source as xb 0x00017960 (sub_00017960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" int DAT_008018E0;
extern "C" char DAT_008018E8[];
extern "C" char DAT_00801934[];

int __cdecl sub_00426060(int a1)
{
    int r_eax;
    short t1;

    r_eax = a1;
    if (a1 >= 0) {
        if (a1 >= DAT_008018E0) goto L_36;
        r_eax = r_eax + (r_eax * 4);
        r_eax <<= 4;
        t1 = *(unsigned short*)(((int)DAT_00801934) + r_eax);
        if (*(short*)(((int)DAT_00801934) + r_eax) > 0) {
            *(unsigned short*)(((int)DAT_00801934) + r_eax) = (unsigned short)(t1 - 1);
        }
        *(int*)(((int)DAT_008018E8) + r_eax) = 0;
    }
L_36:
    return r_eax;
}

// ============================================================================
// [PARTIAL 20/20 B] sub_00426B40 (PC 0x00426B40) | RRutherrfordd (Founder) at 2026-12-01 17:21:47
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426B40.cpp --va 0x00426B40 --bin pc --match 'sub_00426B40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426B40
// unit: same source as xb 0x000184E0 (sub_000184E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426B40 (0x000184E0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426B40
{
public:
    int sub_00426B40();
};

int Class_00426B40::sub_00426B40()
{
    int r_ecx;

    r_ecx = (int)this;
    if (*(bool*)(r_ecx + 12)) {
        return *(unsigned short*)(*(int*)r_ecx + 50);
    }
    r_ecx = *(int*)r_ecx;
    return *(unsigned short*)(r_ecx + 48);
}

// ============================================================================
// [PARTIAL 20/20 B] sub_00426B60 (PC 0x00426B60) | RRutherrfordd (Founder) at 2026-12-01 17:21:48
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426B60.cpp --va 0x00426B60 --bin pc --match 'sub_00426B60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426B60
// unit: same source as xb 0x00018500 (sub_00018500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426B60 (0x00018500, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426B60
{
public:
    int sub_00426B60();
};

int Class_00426B60::sub_00426B60()
{
    int r_ecx;

    r_ecx = (int)this;
    if (*(bool*)(r_ecx + 12)) {
        return *(unsigned short*)(*(int*)r_ecx + 48);
    }
    r_ecx = *(int*)r_ecx;
    return *(unsigned short*)(r_ecx + 50);
}

// ============================================================================
// [PARTIAL 18/18 B] sub_00426B80 (PC 0x00426B80) | RRutherrfordd (Founder) at 2026-12-01 17:21:48
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426B80.cpp --va 0x00426B80 --bin pc --match 'sub_00426B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426B80
// unit: same source as xb 0x00018520 (sub_00018520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426B80 (0x00018520, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426B80
{
public:
    int sub_00426B80();
};

int Class_00426B80::sub_00426B80()
{
    int r_ecx;

    r_ecx = (int)this;
    if (*(bool*)(r_ecx + 12)) {
        return *(int*)(*(int*)r_ecx + 4);
    }
    r_ecx = *(int*)r_ecx;
    return *(int*)(r_ecx + 32);
}

// ============================================================================
// [PARTIAL 16/16 B] sub_00426BA0 (PC 0x00426BA0) | RRutherrfordd (Founder) at 2026-12-01 17:21:49
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426BA0.cpp --va 0x00426BA0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426BA0
// what: Returns the block pointer plus 0x0C when the flag byte at +0x0C is set, plus 0x24 when it is not.
// how: twin
// unit: same source as xb 0x00018540 (xb_00018540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00426BA0
{
public:
    char* sub_00426BA0();
    char* m_Field00;             // +0x00
    char m_pad04[0x8];
    bool m_Field0C;              // +0x0C
};

char* Class_00426BA0::sub_00426BA0()
{
    if (m_Field0C) {
        return m_Field00 + 0x0C;
    }
    return m_Field00 + 0x24;
}

// ============================================================================
// [PARTIAL 16/16 B] sub_00426BF0 (PC 0x00426BF0) | RRutherrfordd (Founder) at 2026-12-01 17:21:50
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426BF0.cpp --va 0x00426BF0 --bin pc --match 'sub_00426BF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426BF0
// what: Returns the pointer at +0x00 offset by +0x24 if the flag at +0x0C is set, otherwise +0x0C.
// how: twin
// unit: same source as xb 0x000185A0 (sub_000185A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_00426BF0
{
public:
    char* sub_00426BF0();
    char* m_Field00; // +0x00
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

char* Class_00426BF0::sub_00426BF0()
{
    if (m_Field0C) {
        return m_Field00 + 0x24;
    }
    return m_Field00 + 0x0C;
}

// ============================================================================
// [PARTIAL 20/20 B] sub_00426DD0 (PC 0x00426DD0) | RRutherrfordd (Founder) at 2026-12-01 17:21:51
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426DD0.cpp --va 0x00426DD0 --bin pc --match 'sub_00426DD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426DD0
// unit: same source as xb 0x00018820 (sub_00018820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426DD0 (0x00018820, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426DD0
{
public:
    int sub_00426DD0();
};

int Class_00426DD0::sub_00426DD0()
{
    int r_ecx;

    r_ecx = (int)this;
    if (*(bool*)(r_ecx + 8)) {
        return *(unsigned short*)(*(int*)r_ecx + 50);
    }
    r_ecx = *(int*)r_ecx;
    return *(unsigned short*)(r_ecx + 48);
}

// ============================================================================
// [PARTIAL 16/16 B] sub_00426DF0 (PC 0x00426DF0) | RRutherrfordd (Founder) at 2026-12-01 17:21:52
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426DF0.cpp --va 0x00426DF0 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426DF0
// what: Returns the block pointer plus 0x0C when the flag byte at +0x08 is set, plus 0x24 when it is not.
// how: twin
// unit: same source as xb 0x00018840 (xb_00018840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00426DF0
{
public:
    char* sub_00426DF0();
    char* m_Field00;             // +0x00
    char m_pad04[0x4];
    bool m_Field08;              // +0x08
};

char* Class_00426DF0::sub_00426DF0()
{
    if (m_Field08) {
        return m_Field00 + 0x0C;
    }
    return m_Field00 + 0x24;
}

// ============================================================================
// [PARTIAL 16/16 B] sub_00426E00 (PC 0x00426E00) | RRutherrfordd (Founder) at 2026-12-01 17:21:52
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426E00.cpp --va 0x00426E00 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426E00
// what: Returns the block pointer plus 0x24 when the flag byte at +0x08 is set, plus 0x0C when it is not.
// how: twin
// unit: same source as xb 0x00018860 (xb_00018860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00426E00
{
public:
    char* sub_00426E00();
    char* m_Field00;             // +0x00
    char m_pad04[0x4];
    bool m_Field08;              // +0x08
};

char* Class_00426E00::sub_00426E00()
{
    if (m_Field08) {
        return m_Field00 + 0x24;
    }
    return m_Field00 + 0x0C;
}

// ============================================================================
// [PARTIAL 32/32 B] sub_00426F20 (PC 0x00426F20) | RRutherrfordd (Founder) at 2026-12-01 17:21:53
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00426F20.cpp --va 0x00426F20 --bin pc --match 'sub_00426F20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426F20
// unit: same source as xb 0x000189A0 (sub_000189A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00018750 (Proto 0x00018750), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00426F20 (Proto 0x000189A0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426F20
{
public:
    int sub_00426F20();
};

int Class_00426F20::sub_00426F20()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = 0;
    if (*(bool*)(r_ecx + 8)) {
        r_ecx = *(int*)r_ecx;
        r_ecx = *(int*)(r_ecx + 4);
    } else {
        r_ecx = *(int*)(*(int*)r_ecx + 32);
    }
    if (r_ecx) {
        if (*(unsigned short*)r_ecx != 5) goto L_21;
        r_eax = r_ecx;
    }
L_21:
    return r_eax;
}

// ============================================================================
// [PARTIAL 49/49 B] sub_0042C1F0 (PC 0x0042C1F0) | RRutherrfordd (Founder) at 2026-12-01 17:21:54
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0042C1F0.cpp --va 0x0042C1F0 --bin pc --match 'sub_0042C1F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0042C1F0
// unit: same source as xb 0x0001DFA0 (sub_0001DFA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0042C1F0 (0x0001DFA0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00806BE8;
extern "C" int __cdecl sub_0042DB20(void);

class Class_0042C1F0
{
public:
    void sub_0042C1F0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    char m_pad28[0x2];
    bool m_Field2A; // +0x2A
};

void Class_0042C1F0::sub_0042C1F0()
{
    int r_eax;

    r_eax = m_Field2A;
    if (!((unsigned char)r_eax)) {
        r_eax = DAT_00806BE8;
        m_Field24 = r_eax;
        m_Field20 = 0;
        r_eax = DAT_00806BE8;
        if (r_eax) {
            *(int*)(r_eax + 32) = (int)this;
        }
        DAT_00806BE8 = (int)this;
        m_Field2A = true;
        sub_0042DB20();
    }
    return;
}

// ============================================================================
// [PARTIAL 95/95 B] sub_0042C830 (PC 0x0042C830) | RRutherrfordd (Founder) at 2026-12-01 17:21:54
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0042C830.cpp --va 0x0042C830 --bin pc --match 'sub_0042C830' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0042C830
// unit: same source as xb 0x0001E3B0 (sub_0001E3B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0042C830 (0x0001E3B0, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0042E620(int);
    void sub_004BF590(int);
};

extern "C" bool __cdecl sub_0042DB30(void);
extern "C" int __cdecl sub_00443A00(int);

class Class_0042C830
{
public:
    bool sub_0042C830(int a1);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    char m_pad30[0x4];
    short m_Field34; // +0x34
};

bool Class_0042C830::sub_0042C830(int a1)
{
    int r_ebx, r_edi;
    short t5;

    r_edi = 0;
    if (m_Field34 > 0) {
        r_ebx = a1;
        do {
            ((Object*)(int)(&a1))->sub_004BF590((int)this);
            ((Object*)*(int*)(m_Field2C + (((short)((unsigned short)r_edi)) * 4)))->sub_0042E620(r_ebx);
            if (sub_0042DB30()) goto L_55;
            if (!sub_00443A00(a1)) goto L_55;
            t5 = m_Field34;
            r_edi += 1;
        } while (r_edi < t5);
    }
    return true;
L_55:
    return false;
}

// ============================================================================
// [PARTIAL 45/45 B] sub_0042CA80 (PC 0x0042CA80) | RRutherrfordd (Founder) at 2026-12-01 17:21:55
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0042CA80.cpp --va 0x0042CA80 --bin pc --match 'sub_0042CA80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0042CA80
// unit: same source as xb 0x0001E560 (sub_0001E560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0042CA80 (0x0001E560, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00806D20[];
extern "C" int __cdecl sub_006DC190(int, int);

int __cdecl sub_0042CA80(int a1)
{
    int r_eax, r_ecx;

    r_eax = a1;
    r_eax = sub_006DC190(a1, 0);
    r_ecx = 0;
L_11:
    if (DAT_00806D20[r_ecx] != r_eax) {
        r_ecx += 1;
        if (r_ecx < 20) goto L_11;
        r_eax = 0;
        return r_eax;
    }
    r_eax = 1;
    r_eax <<= (unsigned char)r_ecx;
    return r_eax;
}

// ============================================================================
// [PARTIAL 61/61 B] sub_00431790 (PC 0x00431790) | RRutherrfordd (Founder) at 2026-12-01 17:21:56
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00431790.cpp --va 0x00431790 --bin pc --match 'sub_00431790' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00431790
// unit: same source as xb 0x000EC7C0 (sub_000EC7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00431790 (0x000EC7C0, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00430580();
};

extern "C" int __stdcall sub_00430570(int, int);

int __cdecl sub_00431790(int a1)
{
    int t2;

    if (a1) {
        if (a1 >= 9) goto L_37;
        t2 = ((Object*)sub_00430570(90, a1))->sub_00430580();
        return t2 - ((Object*)sub_00430570(90, a1 - 1))->sub_00430580();
    }
L_37:
    return 0;
}

// ============================================================================
// [PARTIAL 36/36 B] sub_00431810 (PC 0x00431810) | RRutherrfordd (Founder) at 2026-12-01 17:21:57
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00431810.cpp --va 0x00431810 --bin pc --match 'sub_00431810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00431810
// unit: same source as xb 0x000EC840 (sub_000EC840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00431810 (0x000EC840, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00430580();
};

extern "C" int __stdcall sub_00430570(int, int);

int __cdecl sub_00431810(void)
{
    int r_edi, r_esi;

    r_edi = 0;
    r_esi = 0;
    do {
        r_edi += ((Object*)sub_00430570(87, r_esi))->sub_00430580();
        r_esi += 1;
    } while (r_esi < 3);
    return r_edi;
}

// ============================================================================
// [PARTIAL 89/89 B] sub_00434290 (PC 0x00434290) | RRutherrfordd (Founder) at 2026-12-01 17:21:58
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00434290.cpp --va 0x00434290 --bin pc --match 'sub_00434290' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00434290
// unit: same source as xb 0x00021070 (sub_00021070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0001EEF0 (Proto 0x0001EEF0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00434290 (Proto 0x00021070, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00420760(int, int);
extern "C" int __cdecl sub_00420750(int);

class Class_00434290
{
public:
    void sub_00434290();
    void sub_00433E30();
    int sub_00433FB0();
    unsigned char m_Field00; // +0x00
    unsigned char m_Field01; // +0x01
    unsigned char m_Field02; // +0x02
    bool m_Field03; // +0x03
    char m_pad04[0x44];
    int m_Field48; // +0x48
    char m_pad4C[0x18];
    int m_Field64; // +0x64
};

void Class_00434290::sub_00434290()
{
    int r_eax;

    r_eax = m_Field03;
    if ((unsigned char)r_eax) {
        r_eax = m_Field48;
        if (r_eax) {
            sub_00420760(r_eax, 0);
        }
        r_eax = m_Field48;
        if (r_eax) {
            r_eax = sub_00420750(r_eax);
            m_Field48 = 0;
        }
        m_Field03 = false;
    }
    if (m_Field02) {
        r_eax = sub_00433FB0();
    }
    if (m_Field01) {
        m_Field01 = 0;
        m_Field64 = 0;
    }
    if (m_Field00) {
        sub_00433E30();
        return;
    }
}

// ============================================================================
// [PARTIAL 84/84 B] sub_00434520 (PC 0x00434520) | RRutherrfordd (Founder) at 2026-12-01 17:21:58
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00434520.cpp --va 0x00434520 --bin pc --match 'sub_00434520' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00434520
// what: Hands the distance from its position to a point to the object at +0x5C (when there is one and the global switch is on); 0 otherwise.
// how: twin
// unit: same source as xb 0x00021390 (xb_00021390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

namespace math {
struct Vector
{
    float x, y, z;
};
}

extern "C" bool DAT_007BD438;

// The object at +0x5C (no type information here): turns a distance into a value.
class Class_004348D0
{
public:
    float sub_004348D0(float distance);
};

// The owner (no type information here).
class Class_00434520
{
public:
    float sub_00434520(const math::Vector& point);

    char m_pad00[0x34];
    math::Vector m_Position;     // +0x34
    char m_pad40[0x1C];
    Class_004348D0* m_Field5C;   // +0x5C
};

float Class_00434520::sub_00434520(const math::Vector& point)
{
    if (m_Field5C && DAT_007BD438)
    {
        float dx = point.x - m_Position.x;
        float dy = point.y - m_Position.y;
        float dz = point.z - m_Position.z;
        return m_Field5C->sub_004348D0((float)sqrt(dx * dx + dy * dy + dz * dz));
    }
    return 0.0f;
}

// ============================================================================
// [PARTIAL 16/16 B] sub_00434D80 (PC 0x00434D80) | RRutherrfordd (Founder) at 2026-12-01 17:21:59
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00434D80.cpp --va 0x00434D80 --bin pc --match 'sub_00434D80@Class_00434D80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00434D80
// what: Returns what slot 4 of the object at +0x08 answers, or 0 when there is none.
// how: twin
// unit: same source as xb 0x00021BE0 (xb_00021BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_00434D80
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();      // +0x10
};

class Class_00434D80
{
public:
    int sub_00434D80();
    char m_pad00[0x08];
    Object_00434D80* m_Field08;  // +0x08
};

int Class_00434D80::sub_00434D80()
{
    int result = 0;
    if (m_Field08) {
        result = m_Field08->vfunc_04();
    }
    return result;
}

// ============================================================================
// [PARTIAL 25/25 B] sub_00435360 (PC 0x00435360) | RRutherrfordd (Founder) at 2026-12-01 17:22:00
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00435360.cpp --va 0x00435360 --bin pc --match 'sub_00435360@Class_00435360' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435360
// what: Asks slot 4 of the object at +0x08 for another object and returns that one's value at +0x10; 0 when either is missing.
// how: twin
// unit: same source as xb 0x00022130 (xb_00022130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Found_00435360
{
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

class Object_00435360
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual Found_00435360* vfunc_04();   // +0x10
};

class Class_00435360
{
public:
    int sub_00435360();
    char m_pad00[0x08];
    Object_00435360* m_Field08;  // +0x08
};

int Class_00435360::sub_00435360()
{
    if (m_Field08) {
        Found_00435360* found = m_Field08->vfunc_04();
        if (found) {
            return found->m_Field10;
        }
    }
    return 0;
}

// ============================================================================
// [PARTIAL 93/93 B] sub_00435BF0 (PC 0x00435BF0) | RRutherrfordd (Founder) at 2026-12-01 17:22:00
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00435BF0.cpp --va 0x00435BF0 --bin pc --match 'sub_00435BF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435BF0
// unit: same source as xb 0x000227E0 (sub_000227E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435BF0 (0x000227E0, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_00830000;
extern "C" int DAT_00830004[];
extern "C" int DAT_00830208;
extern "C" int DAT_0083020C[];

void __cdecl sub_00435BF0(void)
{
    int r_esi;

    r_esi = DAT_00830000;
    r_esi -= 1;
    if (r_esi >= 0) {
        do {
            ((Object*)DAT_00830004[r_esi])->vfunc_01();
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    r_esi = DAT_00830208;
    r_esi -= 1;
    DAT_00830000 = 0;
    if (r_esi >= 0) {
        do {
            ((Object*)DAT_0083020C[r_esi])->vfunc_01();
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    DAT_00830208 = 0;
}

// ============================================================================
// [PARTIAL 92/92 B] sub_00435EA0 (PC 0x00435EA0) | RRutherrfordd (Founder) at 2026-12-01 17:22:01
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00435EA0.cpp --va 0x00435EA0 --bin pc --match 'sub_00435EA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435EA0
// unit: same source as xb 0x000C51B0 (sub_000C51B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435EA0 (0x000C51B0, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004DCD60(int);
    void sub_004DE420(int);
};

extern "C" void __cdecl sub_004623D0(int, int);
extern "C" void __cdecl sub_00462440(int);
extern "C" void __cdecl sub_004624B0(int, int, int);

class Class_00435EA0
{
public:
    void sub_00435EA0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0x7];
    bool m_Field10; // +0x10
};

void Class_00435EA0::sub_00435EA0(int a1)
{
    int r_eax, r_ebx;

    r_eax = 0;
    if (m_Field00) {
        r_eax = m_Field10;
        if ((unsigned char)r_eax) goto L_59;
        r_eax = m_Field04;
        r_ebx = a1;
        if (r_eax) {
            sub_00462440(r_eax);
            r_eax = m_Field04;
            sub_004624B0(r_eax, 1, 0x3F800000);
            sub_004623D0(m_Field04, a1);
        }
        m_Field08.sub_004DE420(r_ebx);
        r_eax = m_Field08.sub_004DCD60(1);
        m_Field10 = true;
    }
L_59:
    return;
}

// ============================================================================
// [PARTIAL 45/45 B] sub_00435F00 (PC 0x00435F00) | RRutherrfordd (Founder) at 2026-12-01 17:22:02
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00435F00.cpp --va 0x00435F00 --bin pc --match 'sub_00435F00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00435F00
// unit: same source as xb 0x000C5210 (sub_000C5210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435F00 (0x000C5210, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004DCD60(int);
};

extern "C" int __cdecl sub_004624B0(int, int, int);

class Class_00435F00
{
public:
    void sub_00435F00();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0x7];
    bool m_Field10; // +0x10
};

void Class_00435F00::sub_00435F00()
{
    int r_eax;

    r_eax = m_Field10;
    if ((unsigned char)r_eax) {
        m_Field08.sub_004DCD60(0);
        r_eax = m_Field04;
        if (r_eax) {
            r_eax = sub_004624B0(r_eax, 1, 0);
        }
        m_Field10 = false;
    }
    return;
}

// ============================================================================
// [PARTIAL 43/43 B] sub_004361F0 (PC 0x004361F0) | RRutherrfordd (Founder) at 2026-12-01 17:22:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004361F0.cpp --va 0x004361F0 --bin pc --match 'sub_004361F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004361F0
// unit: same source as xb 0x000C5520 (sub_000C5520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000B79B0 (Proto 0x000B79B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004361F0 (Proto 0x000C5520, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00423330(int);

class Class_004361F0
{
public:
    void sub_004361F0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x18];
    bool m_Field28; // +0x28
};

void Class_004361F0::sub_004361F0()
{
    int t1;

    if (!m_Field28) goto L_2A;
    t1 = m_Field0C;
    if (m_Field0C) {
        if (!*(unsigned char*)t1) goto L_1F;
        sub_00423330(t1);
    }
L_1F:
    m_Field0C = 0;
    m_Field28 = false;
L_2A:
    ;
}

// ============================================================================
// [PARTIAL 52/52 B] FEObject::vfunc_17 (PC 0x004379D0) | RRutherrfordd (Founder) at 2026-12-01 17:22:04
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004379D0.cpp --va 0x004379D0 --bin pc --match 'vfunc_17@FEObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004379D0
// what: FEObject: when the flag (bit 6 at +0x2C of the object at +0x20) differs from the argument, sets it and, if +0x24 is set, calls its slot 8.
// how: twin
// unit: same source as xb 0x00022B40 (xb_00022B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00248A70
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
    bool GetFlag6() { return m_Flag6; }
    void SetFlag6(bool value) { m_Flag6 = value; }
    char m_pad04[0x28];
    unsigned char m_Bits0 : 6;   // +0x2C
    bool m_Flag6 : 1;
};

class FEObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(bool value);
    char m_pad04[0x1C];
    Class_00248A70* m_Field20;   // +0x20
    bool m_Field24;              // +0x24
};

void FEObject::vfunc_17(bool value)
{
    if (m_Field20->GetFlag6() != value) {
        m_Field20->SetFlag6(value);
        if (m_Field24) {
            m_Field20->vfunc_08();
        }
    }
}

// ============================================================================
// [PARTIAL 28/28 B] FETextObject::vfunc_43 (PC 0x00437C60) | RRutherrfordd (Founder) at 2026-12-01 17:22:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437C60.cpp --va 0x00437C60 --bin pc --match 'vfunc_43@FETextObject@@|vfunc_43@FETextObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437C60
// unit: same source as xb 0x00022DD0 (FETextObject::vfunc_43): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// FETextObject::vfunc_43 (0x00022DD0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

struct Field28
{
    void sub_006741B0();
};

class FETextObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void FETextObject::vfunc_43()
{
    m_Field28->sub_006741B0();
    if (m_Field24) {
        m_Field20->vfunc_08();
        return;
    }
}

// ============================================================================
// [PARTIAL 37/37 B] FETextObject::vfunc_47 (PC 0x00437C80) | RRutherrfordd (Founder) at 2026-12-01 17:22:06
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437C80.cpp --va 0x00437C80 --bin pc --match 'vfunc_47@FETextObject@@|vfunc_47@FETextObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437C80
// unit: same source as xb 0x00022DF0 (FETextObject::vfunc_47): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// FETextObject::vfunc_47 (0x00022DF0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

struct Field28
{
    void sub_00673960(int);
};

class FETextObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47(int a1);
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void FETextObject::vfunc_47(int a1)
{
    m_Field2C = a1;
    m_Field28->sub_00673960(a1);
    if (m_Field24) {
        m_Field20->vfunc_08();
    }
}

// ============================================================================
// [PARTIAL 25/25 B] FEBoxObject::vfunc_34 (PC 0x00437DF0) | RRutherrfordd (Founder) at 2026-12-01 17:22:07
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437DF0.cpp --va 0x00437DF0 --bin pc --match 'vfunc_34@FEBoxObject@@|vfunc_34@FEBoxObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437DF0
// unit: same source as xb 0x00022F40 (FEBoxObject::vfunc_34): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEBoxObject::vfunc_34 (0x00022F40, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEBoxObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34(int a1, int a2);
    char m_pad04[0x2C];
    unsigned short m_Field30; // +0x30
    unsigned short m_Field32; // +0x32
};

void FEBoxObject::vfunc_34(int a1, int a2)
{
    unsigned short t1;

    *(unsigned short*)a1 = m_Field30;
    t1 = m_Field32;
    *(unsigned short*)a2 = m_Field32;
}

// ============================================================================
// [PARTIAL 25/25 B] FEBoxObject::vfunc_36 (PC 0x00437E10) | RRutherrfordd (Founder) at 2026-12-01 17:22:07
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437E10.cpp --va 0x00437E10 --bin pc --match 'vfunc_36@FEBoxObject@@|vfunc_36@FEBoxObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437E10
// unit: same source as xb 0x00022F60 (FEBoxObject::vfunc_36): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEBoxObject::vfunc_36 (0x00022F60, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEBoxObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36(int a1, int a2);
    char m_pad04[0x28];
    unsigned short m_Field2C; // +0x2C
    unsigned short m_Field2E; // +0x2E
};

void FEBoxObject::vfunc_36(int a1, int a2)
{
    unsigned short t1;

    *(unsigned short*)a1 = m_Field2C;
    t1 = m_Field2E;
    *(unsigned short*)a2 = m_Field2E;
}

// ============================================================================
// [PARTIAL 44/44 B] sub_00437FF0 (PC 0x00437FF0) | RRutherrfordd (Founder) at 2026-12-01 17:22:08
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437FF0.cpp --va 0x00437FF0 --bin pc --match 'sub_00437FF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437FF0
// unit: same source as xb 0x00023120 (sub_00023120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00437FF0 (0x00023120, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

struct Field2C
{
    void sub_00674E00(int, int, int);
};

class Class_00437FF0
{
public:
    void sub_00437FF0(int a1, int a2, int a3);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x7];
    Field2C* m_Field2C; // +0x2C
};

void Class_00437FF0::sub_00437FF0(int a1, int a2, int a3)
{
    m_Field2C->sub_00674E00(a1, a2, a3);
    if (m_Field24) {
        m_Field20->vfunc_08();
    }
}

// ============================================================================
// [PARTIAL 28/28 B] sub_00438020 (PC 0x00438020) | RRutherrfordd (Founder) at 2026-12-01 17:22:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438020.cpp --va 0x00438020 --bin pc --match 'sub_00438020' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438020
// unit: same source as xb 0x00023150 (sub_00023150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00438020 (0x00023150, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

struct Field2C
{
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
};

class Class_00438020
{
public:
    void sub_00438020();
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x7];
    Field2C* m_Field2C; // +0x2C
};

void Class_00438020::sub_00438020()
{
    m_Field2C->vfunc_15();
    if (m_Field24) {
        m_Field20->vfunc_08();
        return;
    }
}

// ============================================================================
// [PARTIAL 14/14 B] FEMeshBroadcast::vfunc_07 (PC 0x004380D0) | RRutherrfordd (Founder) at 2026-12-01 17:22:10
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004380D0.cpp --va 0x004380D0 --bin pc --match 'vfunc_07@FEMeshBroadcast@@|vfunc_07@FEMeshBroadcast@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004380D0
// unit: same source as xb 0x00023180 (FEMeshBroadcast::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FEMeshBroadcast::vfunc_07 (Proto 0x00021030), which was matched first;
// its addresses and names were swapped for this function's.

// FEMeshBroadcast::vfunc_07 (Proto 0x00023180, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEMeshBroadcast
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(float a1);
    char m_pad04[0x8];
    float m_Field0C; // +0x0C
    char m_pad10[0x4];
    unsigned char m_Field14; // +0x14
};

void FEMeshBroadcast::vfunc_07(float a1)
{
    m_Field14 = (unsigned char)(m_Field14 | 1);
    m_Field0C = a1;
}

// ============================================================================
// [PARTIAL 14/14 B] FEMeshBroadcast::vfunc_08 (PC 0x00438100) | RRutherrfordd (Founder) at 2026-12-01 17:22:10
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438100.cpp --va 0x00438100 --bin pc --match 'vfunc_08@FEMeshBroadcast@@|vfunc_08@FEMeshBroadcast@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438100
// unit: same source as xb 0x000231C0 (FEMeshBroadcast::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// FEMeshBroadcast::vfunc_08 (0x000231C0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEMeshBroadcast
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
    virtual void vfunc_08(float a1);
    char m_pad04[0xC];
    float m_Field10; // +0x10
    unsigned char m_Field14; // +0x14
};

void FEMeshBroadcast::vfunc_08(float a1)
{
    m_Field14 = (unsigned char)(m_Field14 | 1);
    m_Field10 = a1;
}

// ============================================================================
// [PARTIAL 42/42 B] sub_00438160 (PC 0x00438160) | RRutherrfordd (Founder) at 2026-12-01 17:22:11
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438160.cpp --va 0x00438160 --bin pc --match 'sub_00438160' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438160
// unit: same source as xb 0x00023260 (sub_00023260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00438160 (0x00023260, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08();
};

struct Field28
{
    void sub_00675C70(int, int, int);
};

class Class_00438160
{
public:
    void sub_00438160(int a1);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void Class_00438160::sub_00438160(int a1)
{
    int r_eax;

    r_eax = 0;
    if (m_Field28) {
        r_eax = a1;
        m_Field28->sub_00675C70(0, a1, 1);
        r_eax = m_Field24;
        if (!((unsigned char)r_eax)) goto L_27;
        r_eax = m_Field20->vfunc_08();
    }
L_27:
    return;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_00438190 (PC 0x00438190) | RRutherrfordd (Founder) at 2026-12-01 17:22:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438190.cpp --va 0x00438190 --bin pc --match 'sub_00438190' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438190
// unit: same source as xb 0x00023290 (sub_00023290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00438190 (0x00023290, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08();
};

struct Field28
{
    void sub_00675C00(int);
};

class Class_00438190
{
public:
    void sub_00438190(int a1);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void Class_00438190::sub_00438190(int a1)
{
    int r_eax;

    r_eax = 0;
    if (m_Field28) {
        r_eax = a1;
        m_Field28->sub_00675C00(a1);
        r_eax = m_Field24;
        if (!((unsigned char)r_eax)) goto L_23;
        r_eax = m_Field20->vfunc_08();
    }
L_23:
    return;
}

// ============================================================================
// [PARTIAL 39/39 B] sub_004381C0 (PC 0x004381C0) | RRutherrfordd (Founder) at 2026-12-01 17:22:13
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004381C0.cpp --va 0x004381C0 --bin pc --match 'sub_004381C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004381C0
// unit: same source as xb 0x000232C0 (sub_000232C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004381C0 (0x000232C0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08();
};

struct Field28
{
    void sub_006759F0(int, int);
};

class Class_004381C0
{
public:
    void sub_004381C0(int a1, int a2);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void Class_004381C0::sub_004381C0(int a1, int a2)
{
    int r_eax;

    r_eax = a2;
    m_Field28->sub_006759F0(a1, a2);
    r_eax = m_Field24;
    if ((unsigned char)r_eax) {
        r_eax = m_Field20->vfunc_08();
    }
}

// ============================================================================
// [PARTIAL 44/44 B] sub_004381F0 (PC 0x004381F0) | RRutherrfordd (Founder) at 2026-12-01 17:22:13
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004381F0.cpp --va 0x004381F0 --bin pc --match 'sub_004381F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004381F0
// unit: same source as xb 0x000232F0 (sub_000232F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004381F0 (0x000232F0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08();
};

struct Field28
{
    void sub_00675B20(int, int, int);
};

class Class_004381F0
{
public:
    void sub_004381F0(int a1, int a2);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void Class_004381F0::sub_004381F0(int a1, int a2)
{
    int r_eax;

    r_eax = a2;
    m_Field28->sub_00675B20(a1, a2, 0x3F800000);
    r_eax = m_Field24;
    if ((unsigned char)r_eax) {
        r_eax = m_Field20->vfunc_08();
    }
}

// ============================================================================
// [PARTIAL 28/28 B] sub_00438220 (PC 0x00438220) | RRutherrfordd (Founder) at 2026-12-01 17:22:14
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438220.cpp --va 0x00438220 --bin pc --match 'sub_00438220' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438220
// unit: same source as xb 0x00023320 (sub_00023320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00438220 (0x00023320, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

struct Field28
{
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
};

class Class_00438220
{
public:
    void sub_00438220();
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void Class_00438220::sub_00438220()
{
    m_Field28->vfunc_16();
    if (m_Field24) {
        m_Field20->vfunc_08();
        return;
    }
}

// ============================================================================
// [PARTIAL 43/43 B] sub_00438240 (PC 0x00438240) | RRutherrfordd (Founder) at 2026-12-01 17:22:15
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438240.cpp --va 0x00438240 --bin pc --match 'sub_00438240' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438240
// unit: same source as xb 0x00023340 (sub_00023340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00438240 (0x00023340, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

struct Field28
{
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19(int, int, int, int);
};

class Class_00438240
{
public:
    void sub_00438240(int a1);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void Class_00438240::sub_00438240(int a1)
{
    m_Field28->vfunc_19(0, 0, 0x3F800000, a1);
    if (m_Field24) {
        m_Field20->vfunc_08();
    }
}

// ============================================================================
// [PARTIAL 27/27 B] FrontEndManager::DrawHandler::vfunc_00 (PC 0x00438F90) | RRutherrfordd (Founder) at 2026-12-01 17:22:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438F90.cpp --va 0x00438F90 --bin pc --match 'vfunc_00@DrawHandler@FrontEndManager@@|vfunc_00@DrawHandler@FrontEndManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438F90
// unit: same source as xb 0x00023F30 (FrontEndManager::DrawHandler::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FrontEndManager::DrawHandler::vfunc_00 (0x00023F30, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00678C50(int);
};

extern "C" bool DAT_007BDA08;
extern "C" int DAT_0080C2A0;

namespace FrontEndManager {

class DrawHandler
{
public:
    virtual void vfunc_00();
};

void DrawHandler::vfunc_00()
{
    int r_eax;

    r_eax = DAT_007BDA08;
    if ((unsigned char)r_eax) {
        if (!DAT_0080C2A0) goto L_1A;
        r_eax = ((Object*)DAT_0080C2A0)->sub_00678C50(0);
    }
L_1A:
    return;
}

}

// ============================================================================
// [PARTIAL 27/27 B] FrontEndManager::LoadingDrawHandler::vfunc_00 (PC 0x00438FB0) | RRutherrfordd (Founder) at 2026-12-01 17:22:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438FB0.cpp --va 0x00438FB0 --bin pc --match 'vfunc_00@LoadingDrawHandler@FrontEndManager@@|vfunc_00@LoadingDrawHandler@FrontEndManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438FB0
// unit: same source as xb 0x00023F50 (FrontEndManager::LoadingDrawHandler::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FrontEndManager::LoadingDrawHandler::vfunc_00 (0x00023F50, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00678C50(int);
};

extern "C" bool DAT_007BDA08;
extern "C" int DAT_0080C2A0;

namespace FrontEndManager {

class LoadingDrawHandler
{
public:
    virtual void vfunc_00();
};

void LoadingDrawHandler::vfunc_00()
{
    int r_eax;

    r_eax = DAT_007BDA08;
    if ((unsigned char)r_eax) {
        if (!DAT_0080C2A0) goto L_1A;
        r_eax = ((Object*)DAT_0080C2A0)->sub_00678C50(1);
    }
L_1A:
    return;
}

}

// ============================================================================
// [PARTIAL 118/118 B] sub_004394B0 (PC 0x004394B0) | RRutherrfordd (Founder) at 2026-12-01 17:22:17
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004394B0.cpp --va 0x004394B0 --bin pc --match 'sub_004394B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004394B0
// unit: same source as xb 0x000243C0 (sub_000243C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004394B0 (0x000243C0, 114 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444DE0();
    void sub_004C02E0(int);
    void sub_00678CE0(int);
    int sub_00678D90(int);
};

extern "C" int DAT_0080C2A0;
extern "C" int DAT_0080C2C0;
extern "C" short DAT_0080C2C8;
extern "C" int __cdecl sub_006DC190(int, int);

void __cdecl sub_004394B0(int a1)
{
    int r_eax, r_ebx, r_edi, t1;

    r_edi = DAT_0080C2C8;
    r_edi -= 1;
    if (r_edi < 0) goto L_70;
    r_ebx = a1;
    do {
        r_eax = (short)((unsigned short)r_edi);
        t1 = *(int*)(*(int*)(DAT_0080C2C0 + (r_eax * 4)) + 12);
        r_eax = sub_006DC190(r_ebx, 0);
        if (t1 == r_eax) {
            r_eax = ((Object*)DAT_0080C2A0)->sub_00678D90(r_ebx);
            if (r_eax) goto L_46;
        }
        r_edi -= 1;
    } while (r_edi >= 0);
    return;
L_46:
    ((Object*)DAT_0080C2A0)->sub_00678CE0(r_eax);
    r_eax = (short)((unsigned short)r_edi);
    ((Object*)*(int*)(DAT_0080C2C0 + (r_eax * 4)))->sub_00444DE0();
    ((Object*)(int)&DAT_0080C2C0)->sub_004C02E0(r_edi);
L_70:
    ;
}

// ============================================================================
// [PARTIAL 25/25 B] sub_0043BEC0 (PC 0x0043BEC0) | RRutherrfordd (Founder) at 2026-12-01 17:22:18
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043BEC0.cpp --va 0x0043BEC0 --bin pc --match 'sub_0043BEC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043BEC0
// unit: same source as xb 0x00026720 (sub_00026720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00024390 (Proto 0x00024390), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0043BEC0 (Proto 0x00026720, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043BEC0
{
public:
    int sub_0043BEC0(float a1);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_0043BEC0::sub_0043BEC0(float a1)
{
    int r_eax;

    r_eax = m_Field30;
    if (r_eax < m_Field34) {
        *(float*)(m_Field38 + (r_eax * 4)) = a1;
        m_Field30 += 1;
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 26/26 B] sub_0043C1A0 (PC 0x0043C1A0) | RRutherrfordd (Founder) at 2026-12-01 17:22:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043C1A0.cpp --va 0x0043C1A0 --bin pc --match 'sub_0043C1A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C1A0
// unit: same source as xb 0x000269A0 (sub_000269A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C1A0 (0x000269A0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DEBB0(int, int);

class Class_0043C1A0
{
public:
    void sub_0043C1A0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_0043C1A0::sub_0043C1A0(int a1)
{
    m_Field04 = m_Field04 + sub_006DEBB0(a1, m_Field00);
}

// ============================================================================
// [PARTIAL 31/31 B] sub_0043C1C0 (PC 0x0043C1C0) | RRutherrfordd (Founder) at 2026-12-01 17:22:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043C1C0.cpp --va 0x0043C1C0 --bin pc --match 'sub_0043C1C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C1C0
// unit: same source as xb 0x000269C0 (sub_000269C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C1C0 (0x000269C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DEBB0(int, int);

class Class_0043C1C0
{
public:
    int sub_0043C1C0(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_0043C1C0::sub_0043C1C0(int a1, int a2)
{
    int t2;

    t2 = sub_006DEBB0(a2, m_Field00);
    m_Field04 = m_Field04 + (t2 * a1);
    return t2 * a1;
}

// ============================================================================
// [PARTIAL 150/150 B] GameMemorySegmentCollection::vfunc_05 (PC 0x0043C2B0) | RRutherrfordd (Founder) at 2026-12-01 17:22:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043C2B0.cpp --va 0x0043C2B0 --bin pc --match 'vfunc_05@GameMemorySegmentCollection' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C2B0
// what: Frees one segment of the collection: finds the segment the address is in, checks it is not locked, lowers its count and notes it as free.
// how: twin
// unit: same source as xb 0x00026AB0 (xb_00026AB0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEMEMORYALLOCATOR_CPP "\\scarface\\code\\engine\\memory\\gamememoryallocator.cpp"

// Rounds a size up to a multiple of the alignment (0x250E80).
extern "C" unsigned int __cdecl sub_006DEBB0(unsigned int size, unsigned int alignment);

class GameMemorySegmentCollection
{
public:
    // One segment's record at the start of the block.
    struct Segment
    {
        int m_Field00;               // +0x00
        int m_Count;                 // +0x04
    };

    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(void* address);

    // IsLocked and segmentIndex are the names the game's own assert text uses.
    bool IsLocked(unsigned int segmentIndex) { return (m_Field20 & 0x80000000) && (m_Field20 & (1 << segmentIndex)); }

    char m_pad04[0x0C];
    Segment* m_Segments;             // +0x10: the records, at the start of the block
    unsigned int m_SegmentCount;     // +0x14
    unsigned int m_SegmentSize;      // +0x18
    unsigned int m_Alignment;        // +0x1C
    unsigned int m_Field20;          // +0x20: the lock bits (top bit: locking is on)
    int m_Field24;                   // +0x24: a free segment, or negative
};

void GameMemorySegmentCollection::vfunc_05(void* address)
{
    Segment* segments = m_Segments;
    if (segments)
    {
        unsigned int start = sub_006DEBB0(m_SegmentCount << 3, m_Alignment) + (unsigned int)segments;
        if ((unsigned int)address >= start)
        {
            unsigned int segmentIndex = ((unsigned int)address - start) / m_SegmentSize;
            if (segmentIndex < m_SegmentCount)
            {
                GAMEASSERT(!IsLocked( segmentIndex ), GAMEMEMORYALLOCATOR_CPP, 0x19B);
                Segment& segment = m_Segments[segmentIndex];
                segment.m_Count--;
                segment.m_Field00 = 0;
                if (m_Field24 < 0 && segment.m_Count == 0)
                    m_Field24 = segmentIndex;
            }
        }
    }
}

// ============================================================================
// [PARTIAL 30/30 B] GameMemorySegmentCollection::vfunc_14 (PC 0x0043C4C0) | RRutherrfordd (Founder) at 2026-12-01 17:22:21
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043C4C0.cpp --va 0x0043C4C0 --bin pc --match 'vfunc_14@GameMemorySegmentCollection@@|vfunc_14@GameMemorySegmentCollection@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C4C0
// unit: same source as xb 0x00026C80 (GameMemorySegmentCollection::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GameMemorySegmentCollection::vfunc_14 (0x00026C80, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DEBB0(int, int);

class GameMemorySegmentCollection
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual int vfunc_14();
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    char m_pad18[0x4];
    int m_Field1C; // +0x1C
};

int GameMemorySegmentCollection::vfunc_14()
{
    int t2;

    t2 = m_Field10;
    return sub_006DEBB0(m_Field14 << 3, m_Field1C) + t2;
}

// ============================================================================
// [PARTIAL 66/66 B] sub_0043CB10 (PC 0x0043CB10) | RRutherrfordd (Founder) at 2026-12-01 17:22:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043CB10.cpp --va 0x0043CB10 --bin pc --match 'sub_0043CB10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CB10
// unit: same source as xb 0x000272A0 (sub_000272A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043CB10 (0x000272A0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080C900;
extern "C" int DAT_0080D008;
extern "C" char DAT_0080D014[];
extern "C" char DAT_0080ED0C[];

int __cdecl sub_0043CB10(int a1)
{
    int r_eax, r_ecx;

    if (a1 < 25) {
        r_eax = a1 + (a1 * 8);
        r_eax = *(int*)(((int)&DAT_0080C900) + (r_eax * 8));
        return r_eax;
    }
    if (a1 < 128) {
        r_ecx = 0;
        r_eax = (int)DAT_0080D014;
        do {
            if (*(int*)r_eax == a1) goto L_35;
            r_eax += 72;
            r_ecx += 1;
        } while (r_eax < (int)DAT_0080ED0C);
    }
    r_eax = 0;
    return r_eax;
L_35:
    r_ecx = r_ecx + (r_ecx * 8);
    r_eax = *(int*)(((int)&DAT_0080D008) + (r_ecx * 8));
    return r_eax;
}

// ============================================================================
// [PARTIAL 28/28 B] MemoryManager::Allocator::vfunc_04 (PC 0x0043CCD0) | RRutherrfordd (Founder) at 2026-12-01 17:22:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043CCD0.cpp --va 0x0043CCD0 --bin pc --match 'vfunc_04@Allocator@MemoryManager@@|vfunc_04@Allocator@MemoryManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CCD0
// unit: same source as xb 0x00027470 (MemoryManager::Allocator::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::Allocator::vfunc_04 (0x00027470, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int);
};

namespace MemoryManager {

class Allocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
    char m_pad34[0x4];
    int m_Field38; // +0x38
};

void Allocator::vfunc_04(int a1)
{
    if (m_Field30->vfunc_04(a1)) {
        m_Field38 += 1;
    }
}

}

// ============================================================================
// [PARTIAL 27/27 B] MemoryManager::Allocator::vfunc_05 (PC 0x0043CCF0) | RRutherrfordd (Founder) at 2026-12-01 17:22:23
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043CCF0.cpp --va 0x0043CCF0 --bin pc --match 'vfunc_05@Allocator@MemoryManager@@|vfunc_05@Allocator@MemoryManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CCF0
// unit: same source as xb 0x00027490 (MemoryManager::Allocator::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as MemoryManager::Allocator::vfunc_05 (Proto 0x00025040), which was matched first;
// its addresses and names were swapped for this function's.

// MemoryManager::Allocator::vfunc_05 (Proto 0x00027490, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

namespace MemoryManager {

class Allocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
    char m_pad34[0x4];
    int m_Field38; // +0x38
};

void Allocator::vfunc_05(int a1)
{
    if (a1) {
        m_Field38 -= 1;
        a1 = a1;
        m_Field30->vfunc_05(a1);
        return;
    }
}

}

// ============================================================================
// [PARTIAL 33/33 B] MemoryManager::Allocator::vfunc_07 (PC 0x0043CD20) | RRutherrfordd (Founder) at 2026-12-01 17:22:24
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043CD20.cpp --va 0x0043CD20 --bin pc --match 'vfunc_07@Allocator@MemoryManager@@|vfunc_07@Allocator@MemoryManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CD20
// unit: same source as xb 0x000274C0 (MemoryManager::Allocator::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::Allocator::vfunc_07 (0x000274C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07(int, int);
};

namespace MemoryManager {

class Allocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1, int a2);
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
    char m_pad34[0x4];
    int m_Field38; // +0x38
};

void Allocator::vfunc_07(int a1, int a2)
{
    if (m_Field30->vfunc_07(a1, a2)) {
        m_Field38 += 1;
    }
}

}

// ============================================================================
// [PARTIAL 27/27 B] MemoryManager::Allocator::vfunc_08 (PC 0x0043CD50) | RRutherrfordd (Founder) at 2026-12-01 17:22:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043CD50.cpp --va 0x0043CD50 --bin pc --match 'vfunc_08@Allocator@MemoryManager@@|vfunc_08@Allocator@MemoryManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CD50
// unit: same source as xb 0x000274E0 (MemoryManager::Allocator::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as MemoryManager::Allocator::vfunc_08 (Proto 0x00025090), which was matched first;
// its addresses and names were swapped for this function's.

// MemoryManager::Allocator::vfunc_08 (Proto 0x000274E0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int);
};

namespace MemoryManager {

class Allocator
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
    virtual void vfunc_08(int a1);
    char m_pad04[0x2C];
    Field30* m_Field30; // +0x30
    char m_pad34[0x4];
    int m_Field38; // +0x38
};

void Allocator::vfunc_08(int a1)
{
    if (a1) {
        m_Field38 -= 1;
        a1 = a1;
        m_Field30->vfunc_08(a1);
        return;
    }
}

}

// ============================================================================
// [PARTIAL 76/76 B] sub_0043CF20 (PC 0x0043CF20) | RRutherrfordd (Founder) at 2026-12-01 17:22:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043CF20.cpp --va 0x0043CF20 --bin pc --match 'sub_0043CF20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CF20
// unit: same source as xb 0x00027720 (sub_00027720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043CF20 (0x00027720, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043CF20
{
public:
    Class_0043CF20* sub_0043CF20(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x28];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
};

Class_0043CF20* Class_0043CF20::sub_0043CF20(int a1)
{
    int r_ebp, r_ecx, r_esi;

    r_ecx = (int)this;
    r_esi = a1;
    r_ecx = (int)(&m_Field04);
    r_esi -= (int)this;
    r_ebp = 44;
    do {
        *(bool*)r_ecx = *(bool*)(r_esi + r_ecx);
        r_ecx += 1;
        r_ebp -= 1;
    } while (r_ebp);
    r_ecx = *(int*)(a1 + 48);
    m_Field30 = r_ecx;
    m_Field34 = *(int*)(a1 + 52);
    r_ecx = *(int*)(a1 + 56);
    m_Field38 = r_ecx;
    m_Field3C = *(int*)(a1 + 60);
    r_ecx = *(int*)(a1 + 64);
    m_Field40 = r_ecx;
    m_Field44 = *(int*)(a1 + 68);
    return this;
}

// ============================================================================
// [PARTIAL 14/14 B] MovieRenderLoop::vfunc_01 (PC 0x0043D700) | RRutherrfordd (Founder) at 2026-12-01 17:22:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043D700.cpp --va 0x0043D700 --bin pc --match 'vfunc_01@MovieRenderLoop@@|vfunc_01@MovieRenderLoop@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043D700
// unit: same source as xb 0x000288A0 (MovieRenderLoop::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MovieRenderLoop::vfunc_01 (0x000288A0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class MovieRenderLoop
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void MovieRenderLoop::vfunc_01()
{
    m_Field08 -= 1;
    if (!m_Field08) {
        vfunc_03(1);
    }
}

// ============================================================================
// [PARTIAL 63/63 B] sub_0043D7A0 (PC 0x0043D7A0) | RRutherrfordd (Founder) at 2026-12-01 17:22:27
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043D7A0.cpp --va 0x0043D7A0 --bin pc --match 'sub_0043D7A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043D7A0
// unit: same source as xb 0x000288D0 (sub_000288D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0043D7A0 (0x000288D0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int vfunc_13();
};

struct Field70
{
    void sub_006DCAD0();
};

extern "C" void __cdecl sub_00700F70(void);

class Class_0043D7A0
{
public:
    void sub_0043D7A0();
    char m_pad00[0x10];
    Field10* m_Field10; // +0x10
    char m_pad14[0x5C];
    Field70* m_Field70; // +0x70
};

void Class_0043D7A0::sub_0043D7A0()
{
    if (!m_Field70) goto L_3F;
    if (m_Field10->vfunc_13() != 4) goto L_38;
L_17:
    if (!*(bool*)((int)m_Field70 + 4)) {
        m_Field70->sub_006DCAD0();
        sub_00700F70();
        if (m_Field10->vfunc_13() == 4) goto L_17;
    }
L_38:
    *(bool*)((int)m_Field70 + 4) = false;
L_3F:
    ;
}

// ============================================================================
// [PARTIAL 70/70 B] sub_0043DF40 (PC 0x0043DF40) | RRutherrfordd (Founder) at 2026-12-01 17:22:28
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043DF40.cpp --va 0x0043DF40 --bin pc --match 'sub_0043DF40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043DF40
// unit: same source as xb 0x000CBB30 (sub_000CBB30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043DF40 (0x000CBB30, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00668370(int);
};

class Class_0043DF40
{
public:
    int sub_0043DF40(int a1, int a2);
    char m_pad00[0x198];
    int m_Field198; // +0x198
};

int Class_0043DF40::sub_0043DF40(int a1, int a2)
{
    int r_eax, r_esi;

    r_esi = 0;
    r_eax = (int)(&m_Field198);
L_10:
    if (*(int*)r_eax) {
        r_esi += 1;
        r_eax += 8;
        if ((unsigned int)r_esi < (unsigned int)15) goto L_10;
        return r_eax;
    }
    r_eax = a1;
    r_eax = ((Object*)(int)this + (r_esi * 8) + 404)->sub_00668370(a1);
    *(int*)((int)this + (r_esi * 8) + 408) = a2;
    return r_eax;
}

// ============================================================================
// [PARTIAL 64/64 B] sub_0043DF90 (PC 0x0043DF90) | RRutherrfordd (Founder) at 2026-12-01 17:22:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043DF90.cpp --va 0x0043DF90 --bin pc --match 'sub_0043DF90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043DF90
// unit: same source as xb 0x000CBB80 (sub_000CBB80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043DF90 (0x000CBB80, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00668380(int);
};

class Class_0043DF90
{
public:
    int sub_0043DF90(int a1);
    char m_pad00[0x194];
    int m_Field194; // +0x194
};

int Class_0043DF90::sub_0043DF90(int a1)
{
    int r_edi, r_esi;

    r_esi = 0;
    r_edi = (int)(&m_Field194);
L_12:
    if (!((Object*)a1)->sub_00668380(r_edi)) {
        r_esi += 1;
        r_edi += 8;
        if ((unsigned int)r_esi < (unsigned int)15) goto L_12;
        return 0;
    }
    return *(int*)((int)this + (r_esi * 8) + 408);
}

// ============================================================================
// [PARTIAL 20/20 B] sub_0043E090 (PC 0x0043E090) | RRutherrfordd (Founder) at 2026-12-01 17:22:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043E090.cpp --va 0x0043E090 --bin pc --match 'sub_0043E090' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043E090
// what: Returns true if the 32-bit field at +0x9C of the object pointed to by +0xAC is non-zero.
// how: twin
// unit: same source as xb 0x000CBC70 (sub_000CBC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct FieldAC_0043E090
{
    char m_pad00[0x9C];
    int m_Field9C; // +0x9C
};

class Class_0043E090
{
public:
    bool sub_0043E090();
    char m_pad00[0xAC];
    FieldAC_0043E090* m_FieldAC; // +0xAC
};

bool Class_0043E090::sub_0043E090()
{
    return m_FieldAC->m_Field9C != 0;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_0043E8D0 (PC 0x0043E8D0) | RRutherrfordd (Founder) at 2026-12-01 17:22:30
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043E8D0.cpp --va 0x0043E8D0 --bin pc --match 'sub_0043E8D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043E8D0
// unit: same source as xb 0x000CC3D0 (sub_000CC3D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0043E8D0 (0x000CC3D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043E8D0
{
public:
    int sub_0043E8D0();
    char m_pad00[0x14C];
    bool m_Field14C; // +0x14C
    bool m_Field14D; // +0x14D
};

int Class_0043E8D0::sub_0043E8D0()
{
    if (!m_Field14C) {
        if (m_Field14D) goto L_17;
        return 0;
    }
L_17:
    return 1;
}

// ============================================================================
// [PARTIAL 94/94 B] NISPackageLoader::vfunc_06 (PC 0x0043FD40) | RRutherrfordd (Founder) at 2026-12-01 17:22:31
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043FD40.cpp --va 0x0043FD40 --bin pc --match 'vfunc_06@NISPackageLoader@@|vfunc_06@NISPackageLoader@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043FD40
// what: The NIS package "loader" makes nothing: the first time it runs it measures a name string once (a function-level static), then it hands back no object and id 0.
// how: twin
// unit: same source as xb 0x000CD850 (NISPackageLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

#include <string.h>

class ChunkFile;

// The compiler's guard bits for this function's static, and the static itself.
extern "C" unsigned int DAT_0080ED10;
extern "C" unsigned int DAT_0080ED0C;
// A pointer to a name string.
extern "C" const char* DAT_007BE5B4;

class NISPackageLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store);
};

void NISPackageLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    // static unsigned int length = strlen(name); written out with the game's guard and static.
    if (!(DAT_0080ED10 & 1))
    {
        DAT_0080ED10 |= 1;
        DAT_0080ED0C = strlen(DAT_007BE5B4);
    }
    *uid = 0;
    *object = 0;
}

// ============================================================================
// [PARTIAL 29/29 B] NISPackage::vfunc_01 (PC 0x0043FDB0) | RRutherrfordd (Founder) at 2026-12-01 17:22:32
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043FDB0.cpp --va 0x0043FDB0 --bin pc --match 'vfunc_01@NISPackage@@|vfunc_01@NISPackage@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043FDB0
// unit: same source as xb 0x000CD8D0 (NISPackage::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// NISPackage::vfunc_01 (0x000CD8D0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISPackage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void NISPackage::vfunc_01()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 148);
    if (r_eax < 2) {
        r_eax = *(int*)r_ecx;
        r_eax = ((int (__stdcall*)(int))*(int*)(r_eax + 12))(1);
        return;
    }
    r_eax -= 1;
    *(int*)(r_ecx + 148) = r_eax;
}

// ============================================================================
// [PARTIAL 93/93 B] sub_004400C0 (PC 0x004400C0) | RRutherrfordd (Founder) at 2026-12-01 17:22:32
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004400C0.cpp --va 0x004400C0 --bin pc --match 'sub_004400C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004400C0
// unit: same source as xb 0x000CD9E0 (sub_000CD9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004400C0 (0x000CD9E0, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00440CF0();
};

class Class_004400C0
{
public:
    void sub_004400C0();
    char m_pad00[0x98];
    int m_Field98; // +0x98
    int m_Field9C; // +0x9C
    char m_padA0[0x8];
    int m_FieldA8; // +0xA8
    int m_FieldAC; // +0xAC
};

void Class_004400C0::sub_004400C0()
{
    int r_eax, r_ebp, r_ebx, r_esi;

    r_eax = 0;
    r_esi = m_FieldA8;
    r_ebx = m_FieldAC;
    r_ebp = 0;
    if (r_esi != r_ebx) {
        do {
            ((Object*)*(int*)r_esi)->sub_00440CF0();
            r_eax = *(int*)r_esi;
            if (*(int*)(r_eax + 20) == 2) {
                r_ebp += 1;
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    if (r_ebp == ((m_FieldAC - m_FieldA8) >> 2)) {
        m_Field98 = 4;
        m_Field9C = 1;
    }
    return;
}

// ============================================================================
// [PARTIAL 197/197 B] sub_004408D0 (PC 0x004408D0) | RRutherrfordd (Founder) at 2026-12-01 17:22:33
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004408D0.cpp --va 0x004408D0 --bin pc --match 'sub_004408D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004408D0
// unit: same source as xb 0x000CE140 (sub_000CE140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004408D0 (0x000CE140, 199 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00440CF0();
};

extern "C" void __cdecl sub_004400C0(void);

class Class_004408D0
{
public:
    int sub_004408D0(int a1);
    void sub_00440810();
    char m_pad00[0x98];
    int m_Field98; // +0x98
    char m_pad9C[0xC];
    int m_FieldA8; // +0xA8
    int m_FieldAC; // +0xAC
    char m_padB0[0x8];
    int m_FieldB8; // +0xB8
    int m_FieldBC; // +0xBC
};

int Class_004408D0::sub_004408D0(int a1)
{
    int r_eax, r_ebp, r_ebx, r_esi, t5;

    r_eax = m_Field98;
    if (r_eax == 2) {
        sub_004400C0();
        r_eax = m_Field98;
        return r_eax;
    }
    if (r_eax == 4) {
        sub_00440810();
        r_eax = m_Field98;
        return r_eax;
    }
    r_ebx = m_FieldAC;
    r_esi = m_FieldA8;
    r_ebp = 0;
    if (r_esi != r_ebx) {
        do {
            ((Object*)*(int*)r_esi)->sub_00440CF0();
            r_eax = *(int*)r_esi;
            if (!*(int*)(r_eax + 20)) {
                r_ebp += 1;
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    r_esi = m_FieldB8;
    r_ebx = m_FieldBC;
    if (r_esi != r_ebx) {
        do {
            ((Object*)*(int*)r_esi)->sub_00440CF0();
            r_eax = *(int*)(*(int*)r_esi + 20);
            if (!r_eax) {
                r_ebp += 1;
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    r_ebx = m_FieldA8;
    r_eax = m_FieldAC;
    t5 = m_FieldBC - m_FieldB8;
    r_eax -= r_ebx;
    r_eax >>= 2;
    if (r_ebp == ((t5 >> 2) + r_eax)) {
        m_Field98 = 1;
    }
    r_eax = m_Field98;
    return r_eax;
}

// ============================================================================
// [PARTIAL 14/14 B] NISStreamPartitionInfo::vfunc_01 (PC 0x00440AD0) | RRutherrfordd (Founder) at 2026-12-01 17:22:34
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00440AD0.cpp --va 0x00440AD0 --bin pc --match 'vfunc_01@NISStreamPartitionInfo@@|vfunc_01@NISStreamPartitionInfo@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00440AD0
// unit: same source as xb 0x000CE350 (NISStreamPartitionInfo::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// NISStreamPartitionInfo::vfunc_01 (0x000CE350, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISStreamPartitionInfo
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    int m_Field04; // +0x04
};

void NISStreamPartitionInfo::vfunc_01()
{
    m_Field04 -= 1;
    if (!m_Field04) {
        vfunc_03(1);
    }
}

// ============================================================================
// [PARTIAL 41/41 B] sub_00440CA0 (PC 0x00440CA0) | RRutherrfordd (Founder) at 2026-12-01 17:22:35
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00440CA0.cpp --va 0x00440CA0 --bin pc --match 'sub_00440CA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00440CA0
// unit: same source as xb 0x000CE570 (sub_000CE570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00440CA0 (0x000CE570, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0047E780(int);

class Class_00440CA0
{
public:
    void sub_00440CA0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_00440CA0::sub_00440CA0(int a1)
{
    int t1, t2;

    t1 = sub_0047E780(a1);
    t2 = m_Field08;
    if ((unsigned int)m_Field08 < (unsigned int)m_Field0C) {
        m_Field08 = t2 + 2;
        if (!t2) goto L_27;
        *(unsigned short*)t2 = (unsigned short)t1;
    }
L_27:
    ;
}

// ============================================================================
// [PARTIAL 76/76 B] sub_004410E0 (PC 0x004410E0) | RRutherrfordd (Founder) at 2026-12-01 17:22:35
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004410E0.cpp --va 0x004410E0 --bin pc --match 'sub_004410E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004410E0
// unit: same source as xb 0x000CE910 (sub_000CE910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004410E0 (0x000CE910, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F1D80();
};

extern "C" int DAT_0080ECF4;
extern "C" int DAT_00822C18;
extern "C" void __cdecl sub_0043CEC0(int);
extern "C" void __cdecl sub_005E1BB0(int);

class Class_004410E0
{
public:
    void sub_004410E0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

void Class_004410E0::sub_004410E0()
{
    sub_0043CEC0(m_Field24);
    m_Field24 = -1;
    if (*(bool*)(DAT_0080ECF4 + 628) & 32) {
        sub_005E1BB0(16);
        m_Field20 = -1;
        return;
    }
    ((Object*)DAT_00822C18)->sub_004F1D80();
    m_Field20 = -1;
}

// ============================================================================
// [PARTIAL 23/23 B] GameObject::vfunc_19 (PC 0x00442030) | RRutherrfordd (Founder) at 2026-12-01 17:22:36
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00442030.cpp --va 0x00442030 --bin pc --match 'vfunc_19@GameObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442030
// what: Sets bit 3 of the flags byte at +0x1E from a bool and returns true.
// how: twin
// unit: same source as xb 0x000294D0 (xb_000294D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class GameObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual bool vfunc_19(bool value);
    char m_pad04[0x1A];
    unsigned char m_Flag0 : 1;   // +0x1E
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

bool GameObject::vfunc_19(bool value)
{
    m_Flag3 = value;
    return true;
}

// ============================================================================
// [PARTIAL 51/51 B] FEGroupObject::vfunc_19 (PC 0x00442860) | RRutherrfordd (Founder) at 2026-12-01 17:22:38
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00442860.cpp --va 0x00442860 --bin pc --match 'vfunc_19@FEGroupObject@@|vfunc_19@FEGroupObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442860
// unit: same source as xb 0x00029BF0 (FEGroupObject::vfunc_19): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEGroupObject::vfunc_19 (0x00029BF0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19(int);
};

class FEGroupObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual bool vfunc_19(int a1);
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    char m_pad34[0x4];
    short m_Field38; // +0x38
};

bool FEGroupObject::vfunc_19(int a1)
{
    int r_ebp, r_ebx, r_esi;

    r_ebx = m_Field38;
    r_esi = 0;
    if (r_ebx > 0) {
        r_ebp = a1;
        do {
            ((Object*)*(int*)(m_Field30 + (((short)((unsigned short)r_esi)) * 4)))->vfunc_19(r_ebp);
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
    return true;
}

// ============================================================================
// [PARTIAL 41/41 B] FEGroupObject::vfunc_10 (PC 0x004428A0) | RRutherrfordd (Founder) at 2026-12-01 17:22:38
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004428A0.cpp --va 0x004428A0 --bin pc --match 'vfunc_10@FEGroupObject@@|vfunc_10@FEGroupObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004428A0
// unit: same source as xb 0x00029C30 (FEGroupObject::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEGroupObject::vfunc_10 (0x00029C30, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
};

class FEGroupObject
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
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    char m_pad34[0x4];
    short m_Field38; // +0x38
};

void FEGroupObject::vfunc_10()
{
    int r_ebx, r_esi;

    r_ebx = m_Field38;
    r_esi = 0;
    if (r_ebx > 0) {
        do {
            ((Object*)*(int*)(m_Field30 + (((short)((unsigned short)r_esi)) * 4)))->vfunc_10();
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
}

// ============================================================================
// [PARTIAL 41/41 B] FEGroupObject::vfunc_11 (PC 0x004428D0) | RRutherrfordd (Founder) at 2026-12-01 17:22:39
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004428D0.cpp --va 0x004428D0 --bin pc --match 'vfunc_11@FEGroupObject@@|vfunc_11@FEGroupObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004428D0
// unit: same source as xb 0x00029C60 (FEGroupObject::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEGroupObject::vfunc_11 (0x00029C60, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_11();
};

class FEGroupObject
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
    virtual void vfunc_11();
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    char m_pad34[0x4];
    short m_Field38; // +0x38
};

void FEGroupObject::vfunc_11()
{
    int r_ebx, r_esi;

    r_ebx = m_Field38;
    r_esi = 0;
    if (r_ebx > 0) {
        do {
            ((Object*)*(int*)(m_Field30 + (((short)((unsigned short)r_esi)) * 4)))->vfunc_11();
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
}

// ============================================================================
// [PARTIAL 49/49 B] FEGroupObject::vfunc_12 (PC 0x00442900) | RRutherrfordd (Founder) at 2026-12-01 17:22:40
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00442900.cpp --va 0x00442900 --bin pc --match 'vfunc_12@FEGroupObject@@|vfunc_12@FEGroupObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442900
// unit: same source as xb 0x00029C90 (FEGroupObject::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEGroupObject::vfunc_12 (0x00029C90, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_11();
    virtual void vfunc_12(int);
};

class FEGroupObject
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
    virtual void vfunc_11();
    virtual void vfunc_12(int a1);
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    char m_pad34[0x4];
    short m_Field38; // +0x38
};

void FEGroupObject::vfunc_12(int a1)
{
    int r_ebp, r_ebx, r_esi;

    r_ebx = m_Field38;
    r_esi = 0;
    if (r_ebx > 0) {
        r_ebp = a1;
        do {
            ((Object*)*(int*)(m_Field30 + (((short)((unsigned short)r_esi)) * 4)))->vfunc_12(r_ebp);
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
}

// ============================================================================
// [PARTIAL 35/35 B] GameSimObject::vfunc_62 (PC 0x00442ED0) | RRutherrfordd (Founder) at 2026-12-01 17:22:41
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00442ED0.cpp --va 0x00442ED0 --bin pc --match 'vfunc_62@GameSimObject@@|vfunc_62@GameSimObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442ED0
// unit: same source as xb 0x0002A210 (GameSimObject::vfunc_62): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GameSimObject::vfunc_62 (0x0002A210, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameSimObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62(bool a1, bool a2);
    char m_pad04[0xA0];
    unsigned char m_FieldA4; // +0xA4
};

void GameSimObject::vfunc_62(bool a1, bool a2)
{
    int t1;

    if (a1) {
        m_FieldA4 = (unsigned char)(m_FieldA4 | a2);
        return;
    }
    t1 = m_FieldA4 & ((unsigned char)(~a2));
    m_FieldA4 = (unsigned char)(m_FieldA4 & ((unsigned char)(~a2)));
}

// ============================================================================
// [PARTIAL 25/25 B] GameSimObject::vfunc_53 (PC 0x00442FE0) | RRutherrfordd (Founder) at 2026-12-01 17:22:41
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00442FE0.cpp --va 0x00442FE0 --bin pc --match 'vfunc_53@GameSimObject@@|vfunc_53@GameSimObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00442FE0
// what: Sets flag bit 2 of the byte at +0xA5.
// how: twin
// unit: same source as xb 0x0002A340 (GameSimObject::vfunc_53): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00442FE0
{
public:
    void sub_00442FE0(bool value);
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

void Class_00442FE0::sub_00442FE0(bool value)
{
    m_Flag2 = value;
}

// ============================================================================
// [PARTIAL 12/12 B] GameSimObject::vfunc_63 (PC 0x00443030) | RRutherrfordd (Founder) at 2026-12-01 17:22:42
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00443030.cpp --va 0x00443030 --bin pc --match 'vfunc_63@GameSimObject@@|vfunc_63@GameSimObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00443030
// unit: same source as xb 0x0002A390 (GameSimObject::vfunc_63): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// GameSimObject::vfunc_63 (0x0002A390, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameSimObject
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual int vfunc_63();
    char m_pad04[0xA0];
    bool m_FieldA4; // +0xA4
};

int GameSimObject::vfunc_63()
{
    return m_FieldA4 != 0;
}

// ============================================================================
// [PARTIAL 40/40 B] SetDeclaration::vfunc_06 (PC 0x004438D0) | RRutherrfordd (Founder) at 2026-12-01 17:22:43
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004438D0.cpp --va 0x004438D0 --bin pc --match 'vfunc_06@SetDeclaration@@|vfunc_06@SetDeclaration@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004438D0
// unit: same source as xb 0x0002AB60 (SetDeclaration::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SetDeclaration::vfunc_06 (0x0002AB60, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C02E0(int);
};

extern "C" Object DAT_0080EE84;
extern "C" int DAT_0080EE8C;

class SetDeclaration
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    void sub_00445510();
};

void SetDeclaration::vfunc_06()
{
    DAT_0080EE84.sub_004C02E0(DAT_0080EE8C - 1);
    vfunc_33();
    sub_00445510();
}

// ============================================================================
// [PARTIAL 21/21 B] sub_00444520 (PC 0x00444520) | RRutherrfordd (Founder) at 2026-12-01 17:22:44
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00444520.cpp --va 0x00444520 --bin pc --match 'sub_00444520' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00444520
// unit: same source as xb 0x0002B750 (sub_0002B750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00444520 (0x0002B750, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00444200(void);

class Class_00444520
{
public:
    void sub_00444520(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0xE];
    unsigned char m_Field1E; // +0x1E
};

void Class_00444520::sub_00444520(int a1)
{
    m_Field0C = a1;
    if (m_Field1E & 2) {
        sub_00444200();
    }
}

// ============================================================================
// [PARTIAL 73/73 B] sub_00444870 (PC 0x00444870) | RRutherrfordd (Founder) at 2026-12-01 17:22:45
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00444870.cpp --va 0x00444870 --bin pc --match 'sub_00444870' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00444870
// unit: same source as xb 0x0002BAA0 (sub_0002BAA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00444870 (0x0002BAA0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC190(int, int);

class Class_00444870
{
public:
    bool sub_00444870(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    char m_pad10[0x4];
    int m_Field14; // +0x14
};

bool Class_00444870::sub_00444870(int a1)
{
    int r_eax;

    r_eax = m_Field0C;
    if (r_eax != a1) {
        r_eax = m_Field08;
        if (r_eax) {
            r_eax = sub_006DC190(r_eax, 0);
            if (r_eax == a1) goto L_42;
        }
        r_eax = m_Field14;
        if (r_eax) {
            do {
                if (*(int*)r_eax == a1) goto L_42;
                r_eax = *(int*)(r_eax + 4);
            } while (r_eax);
        }
        r_eax = 0;
        return r_eax;
    }
L_42:
    r_eax = 1;
    return r_eax;
}

// ============================================================================
// [PARTIAL 58/58 B] ConcreteClassRep<GameGroup>::vfunc_01 (PC 0x00445DE0) | RRutherrfordd (Founder) at 2026-12-01 17:22:45
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00445DE0.cpp --va 0x00445DE0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VGameGroup@@@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00445DE0
// what: Makes one GameGroup: takes 0x40 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70); 0 if none.
// how: twin
// unit: same source as xb 0x0002CE40 (xb_0002CE40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" short DAT_007BE7EC;
extern "C" unsigned short DAT_007BE7F0;
extern "C" void* __cdecl sub_0043CE20(unsigned int size, int allocator);

// What is made (no layout known beyond what this function sets).
struct Made
{
    Made* sub_00441A40(int a1, int a2, int a3, unsigned short a4);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x3C];
    int m_Field40;               // +0x40
};

class GameGroup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<GameGroup>::vfunc_01()
{
    Made* made = (Made*)sub_0043CE20(0x40, m_Field28);
    if (made) {
        return made->sub_00441A40(0, m_Field28, DAT_007BE7EC, DAT_007BE7F0);
    }
    return 0;
}

// ============================================================================
// [PARTIAL 99/99 B] sub_00446BB0 (PC 0x00446BB0) | RRutherrfordd (Founder) at 2026-12-01 17:22:46
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00446BB0.cpp --va 0x00446BB0 --bin pc --match 'sub_00446BB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00446BB0
// unit: same source as xb 0x0002D810 (sub_0002D810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002AE00 (Proto 0x0002AE00), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00446BB0 (Proto 0x0002D810, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811FE0;
extern "C" int DAT_00811FE4;
extern "C" int DAT_00811FE8;
extern "C" bool __cdecl sub_004C05C0(int);

bool __cdecl sub_00446BB0(void)
{
    int r_ebx, r_edi, r_esi, t1, t2;

    r_ebx = DAT_00811FE8;
    r_edi = DAT_00811FE4;
    r_esi = DAT_00811FE0;
    t1 = DAT_00811FE0;
    t2 = DAT_00811FE4 + 4;
    DAT_00811FE8 = DAT_00811FE8 - 1;
    DAT_00811FE4 = t2;
    if (DAT_00811FE0) {
        DAT_00811FE0 = t1 + 4;
    }
    if (r_ebx >= 3) {
        r_edi = *(int*)(r_edi + 8);
        return sub_004C05C0(r_edi);
    }
    if (r_esi) {
        r_esi = *(int*)r_esi;
        if (!r_esi) goto L_5B;
        return *(bool*)r_esi;
    }
L_5B:
    return false;
}

// ============================================================================
// [PARTIAL 93/93 B] sub_00447AB0 (PC 0x00447AB0) | RRutherrfordd (Founder) at 2026-12-01 17:22:47
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00447AB0.cpp --va 0x00447AB0 --bin pc --match 'sub_00447AB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00447AB0
// unit: same source as xb 0x0002E260 (sub_0002E260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002B800 (Proto 0x0002B800), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00447AB0 (Proto 0x0002E260, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];
extern "C" int DAT_00811FE0;
extern "C" int DAT_00811FE4;
extern "C" int DAT_00811FE8;

int __cdecl sub_00447AB0(void)
{
    int r_ebx, r_edi, r_esi, t1, t2;

    r_edi = DAT_00811FE8;
    r_ebx = DAT_00811FE4;
    r_esi = DAT_00811FE0;
    t1 = DAT_00811FE0;
    t2 = DAT_00811FE4 + 4;
    DAT_00811FE8 = DAT_00811FE8 - 1;
    DAT_00811FE4 = t2;
    if (DAT_00811FE0) {
        DAT_00811FE0 = t1 + 4;
    }
    if (r_edi >= 3) {
        return *(int*)(r_ebx + 8);
    }
    if (r_esi) {
        r_esi = *(int*)r_esi;
        if (!r_esi) goto L_52;
        return *(int*)r_esi;
    }
L_52:
    return (int)DAT_0072FC64;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_004483E0 (PC 0x004483E0) | RRutherrfordd (Founder) at 2026-12-01 17:22:48
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004483E0.cpp --va 0x004483E0 --bin pc --match 'sub_004483E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004483E0
// what: Says whether either of two global on/off flags is set.
// how: twin
// unit: same source as xb 0x0002EAA0 (sub_0002EAA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: GUI_ScoreCardUp) (the xb match), carried over by port_twins.py

// sub_004483E0 (0x0002EAA0, 27 bytes)

extern "C" bool DAT_007BF178;
extern "C" bool DAT_0080F64F;

// True when either flag is set.
bool __cdecl sub_004483E0()
{
    return DAT_0080F64F || DAT_007BF178;
}

// ============================================================================
// [PARTIAL 86/86 B] sub_004486A0 (PC 0x004486A0) | RRutherrfordd (Founder) at 2026-12-01 17:22:49
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004486A0.cpp --va 0x004486A0 --bin pc --match 'sub_004486A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004486A0
// unit: same source as xb 0x0002EFC0 (sub_0002EFC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002C470 (Proto 0x0002C470), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004486A0 (Proto 0x0002EFC0, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080FC40;
extern "C" int __cdecl sub_0043CE20(int, int);

class Class_004486A0
{
public:
    int sub_004486A0(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_004486A0::sub_004486A0(int a1)
{
    int r_eax, t2;

    r_eax = sub_0043CE20(24, 11);
    if (r_eax) {
        *(int*)r_eax = 0;
        *(int*)(r_eax + 4) = 0;
        *(float*)(r_eax + 8) = 0.0f;
        *(float*)(r_eax + 12) = 0.0f;
        *(float*)(r_eax + 16) = 0.0f;
        *(int*)(r_eax + 20) = -1;
        DAT_0080FC40 += 1;
    } else {
        r_eax = 0;
    }
    *(int*)(r_eax + 20) = a1;
    t2 = m_Field34;
    if ((unsigned int)m_Field34 < (unsigned int)m_Field38) {
        m_Field34 = t2 + 4;
        if (!t2) goto L_5E;
        *(int*)t2 = r_eax;
    }
L_5E:
    return r_eax;
}

// ============================================================================
// [PARTIAL 21/21 B] sub_0044CBC0 (PC 0x0044CBC0) | RRutherrfordd (Founder) at 2026-12-01 17:22:50
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044CBC0.cpp --va 0x0044CBC0 --bin pc --match 'sub_0044CBC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044CBC0
// unit: same source as xb 0x000336A0 (sub_000336A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044CBC0 (0x000336A0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044CBC0
{
public:
    int sub_0044CBC0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Class_0044CBC0::sub_0044CBC0()
{
    if (m_Field20 >= 0) {
        if (m_Field24 < 0) goto L_14;
        return 1;
    }
L_14:
    return 0;
}

// ============================================================================
// [PARTIAL 10/10 B] sub_0044CBF0 (PC 0x0044CBF0) | RRutherrfordd (Founder) at 2026-12-01 17:22:51
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044CBF0.cpp --va 0x0044CBF0 --bin pc --match 'sub_0044CBF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044CBF0
// unit: same source as xb 0x000336D0 (sub_000336D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044CBF0 (0x000336D0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044CBF0
{
public:
    bool sub_0044CBF0();
    char m_pad00[0x14];
    bool m_Field14; // +0x14
};

bool Class_0044CBF0::sub_0044CBF0()
{
    return m_Field14 == 1;
}

// ============================================================================
// [PARTIAL 88/88 B] sub_0044CFB0 (PC 0x0044CFB0) | RRutherrfordd (Founder) at 2026-12-01 17:22:52
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044CFB0.cpp --va 0x0044CFB0 --bin pc --match 'sub_0044CFB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044CFB0
// unit: same source as xb 0x00033AC0 (sub_00033AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0044CFB0 (0x00033AC0, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE20(int, int);

class Class_0044CFB0
{
public:
    int sub_0044CFB0(int a1, int a2);
    char m_pad00[0xC];
    short m_Field0C; // +0x0C
    char m_pad0E[0x32];
    int m_Field40; // +0x40
    int m_Field44; // +0x44
};

int Class_0044CFB0::sub_0044CFB0(int a1, int a2)
{
    int r_eax, t2, t3;

    r_eax = m_Field44;
    if (!r_eax) {
        r_eax = m_Field0C;
        m_Field40 = r_eax;
        r_eax <<= 2;
        r_eax = sub_0043CE20(r_eax, 11);
        t2 = m_Field40;
        m_Field44 = r_eax;
        r_eax = 0;
        if (t2 <= 0) goto L_40;
        do {
            *(float*)(m_Field44 + (r_eax * 4)) = 0.0f;
            t3 = m_Field40;
            r_eax += 1;
        } while (r_eax < t3);
    }
L_40:
    r_eax = *(int*)a1;
    *(int*)(m_Field44 + (r_eax * 4)) = *(int*)a2;
    return r_eax;
}

// ============================================================================
// [PARTIAL 80/80 B] sub_0044D460 (PC 0x0044D460) | RRutherrfordd (Founder) at 2026-12-01 17:22:53
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044D460.cpp --va 0x0044D460 --bin pc --match 'sub_0044D460' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044D460
// unit: same source as xb 0x00033D20 (sub_00033D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0044D460 (0x00033D20, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044D460
{
public:
    bool sub_0044D460();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x4];
    short m_Field0C; // +0x0C
    char m_pad0E[0x6];
    bool m_Field14; // +0x14
    char m_pad15[0x7];
    int m_Field1C; // +0x1C
    char m_pad20[0x8];
    int m_Field28; // +0x28
    char m_pad2C[0x10];
    int m_Field3C; // +0x3C
};

bool Class_0044D460::sub_0044D460()
{
    bool t1;
    short t2;
    int t3, t4;

    t1 = m_Field14;
    if (m_Field14) {
        if (t1 == 3) goto L_4D;
        t2 = m_Field0C;
        if (m_Field0C < 2) goto L_4D;
        t3 = m_Field1C;
        if (m_Field1C >= 255) goto L_4D;
        if (t3 < 0) goto L_4D;
        t4 = m_Field28;
        if (m_Field28 >= 255) goto L_4D;
        if (t4 < 0) goto L_4D;
        if (!m_Field3C) goto L_4D;
        if (!*(int*)(m_Field04 + ((((short)((unsigned short)(t2 - 1))) + (((short)((unsigned short)(t2 - 1))) * 4)) * 4) + 12)) goto L_4D;
        return true;
    }
L_4D:
    return false;
}

// ============================================================================
// [PARTIAL 51/51 B] sub_0044ED80 (PC 0x0044ED80) | RRutherrfordd (Founder) at 2026-12-01 17:22:53
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044ED80.cpp --va 0x0044ED80 --bin pc --match 'sub_0044ED80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044ED80
// unit: same source as xb 0x00035490 (sub_00035490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044ED80 (0x00035490, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080FC44[];
extern "C" char DAT_0080FC54[];

bool __cdecl sub_0044ED80(int a1)
{
    int r_ecx, t1;

    if (!a1) {
        return false;
    }
    r_ecx = (int)DAT_0080FC44;
L_10:
    t1 = *(int*)r_ecx;
    if (*(int*)r_ecx) {
        if (t1 != a1) goto L_22;
        if (*(int*)(t1 + 8) == *(int*)(a1 + 8)) goto L_30;
    }
L_22:
    r_ecx += 4;
    if (r_ecx < (int)DAT_0080FC54) goto L_10;
    return false;
L_30:
    return true;
}

// ============================================================================
// [PARTIAL 51/51 B] sub_0044EDC0 (PC 0x0044EDC0) | RRutherrfordd (Founder) at 2026-12-01 17:22:54
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044EDC0.cpp --va 0x0044EDC0 --bin pc --match 'sub_0044EDC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044EDC0
// unit: same source as xb 0x00035670 (sub_00035670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044EDC0 (0x00035670, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080FC44[];

int __cdecl sub_0044EDC0(int a1)
{
    int r_ecx, t1;

    r_ecx = 0;
    do {
        t1 = DAT_0080FC44[r_ecx];
        if (DAT_0080FC44[r_ecx]) {
            if (*(int*)(t1 + 8) == a1) goto L_29;
        }
        r_ecx += 1;
    } while (r_ecx < 4);
    return 0;
L_29:
    return DAT_0080FC44[r_ecx];
}

// ============================================================================
// [PARTIAL 82/82 B] sub_004552F0 (PC 0x004552F0) | RRutherrfordd (Founder) at 2026-12-01 17:22:55
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004552F0.cpp --va 0x004552F0 --bin pc --match 'sub_004552F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004552F0
// unit: same source as xb 0x0003B280 (sub_0003B280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004552F0 (0x0003B280, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004552F0
{
public:
    bool sub_004552F0(int a1, int a2, int a3);
};

bool Class_004552F0::sub_004552F0(int a1, int a2, int a3)
{
    int r_eax, r_ecx, r_edi, r_edx, r_esi;

    r_ecx = (int)this;
    *(int*)a3 = -1;
    r_edx = *(unsigned short*)(r_ecx + 12);
    r_eax = 0;
    if (r_edx > 0) {
        r_esi = *(int*)(r_ecx + 16);
        r_ecx = a1;
        r_edi = *(int*)(r_ecx + 8);
        r_ecx = r_esi;
        do {
            if (*(int*)r_ecx == r_edi) goto L_37;
            r_eax += 1;
            r_ecx += 8;
        } while (r_eax < r_edx);
    }
L_2F:
    r_eax = 0;
    return r_eax;
L_37:
    r_eax = *(unsigned short*)(r_esi + (r_eax * 8) + 4);
    if (r_eax < 0) goto L_2F;
    r_edx = a2;
    r_eax += a2;
    *(int*)a3 = r_eax;
    r_eax = 1;
    return r_eax;
}

// ============================================================================
// [PARTIAL 44/44 B] sub_00457870 (PC 0x00457870) | RRutherrfordd (Founder) at 2026-12-01 17:22:56
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00457870.cpp --va 0x00457870 --bin pc --match 'sub_00457870' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00457870
// unit: same source as xb 0x0003DAD0 (sub_0003DAD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00457870 (0x0003DAD0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00457870
{
public:
    void sub_00457870();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
};

void Class_00457870::sub_00457870()
{
    int r_edi, r_esi, t1;

    r_esi = (int)(&m_Field1C);
    r_edi = 5;
    do {
        t1 = *(int*)r_esi;
        if (*(int*)r_esi) {
            ((Object*)t1)->vfunc_01();
            *(int*)r_esi = 0;
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}

// ============================================================================
// [PARTIAL 22/22 B] sub_004581F0 (PC 0x004581F0) | RRutherrfordd (Founder) at 2026-12-01 17:22:56
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004581F0.cpp --va 0x004581F0 --bin pc --match 'sub_004581F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004581F0
// unit: same source as xb 0x0003E540 (sub_0003E540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004581F0 (0x0003E540, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00468AB0();
};

class Class_004581F0
{
public:
    void sub_004581F0(int a1);
    char m_pad00[0xC];
    bool m_Field0C; // +0x0C
};

void Class_004581F0::sub_004581F0(int a1)
{
    int r_eax;

    r_eax = m_Field0C;
    if ((unsigned char)r_eax) {
        if (!a1) goto L_14;
        r_eax = ((Object*)a1)->sub_00468AB0();
    }
L_14:
    return;
}

// ============================================================================
// [PARTIAL 28/28 B] sub_00458620 (PC 0x00458620) | RRutherrfordd (Founder) at 2026-12-01 17:22:57
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00458620.cpp --va 0x00458620 --bin pc --match 'sub_00458620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00458620
// unit: same source as xb 0x0003E930 (sub_0003E930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00458620 (0x0003E930, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};

extern "C" void __stdcall sub_00458390(int);

class Class_00458620
{
public:
    void sub_00458620(int a1, int a2);
    char m_pad00[0xC];
    bool m_Field0C; // +0x0C
};

void Class_00458620::sub_00458620(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field0C;
    if ((unsigned char)r_eax) {
        r_eax = a2;
        sub_00458390(a2);
        r_eax = ((Object*)a1)->vfunc_03();
    }
    return;
}

// ============================================================================
// [PARTIAL 92/92 B] sub_00459260 (PC 0x00459260) | RRutherrfordd (Founder) at 2026-12-01 17:22:58
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00459260.cpp --va 0x00459260 --bin pc --match 'sub_00459260' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459260
// unit: same source as xb 0x0003EFF0 (sub_0003EFF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00459260 (0x0003EFF0, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00459060[];

class Class_00459260
{
public:
    void sub_00459260();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x20];
    bool m_Field54; // +0x54
    char m_pad55[0x5];
    bool m_Field5A; // +0x5A
    char m_pad5B[0x8];
    bool m_Field63; // +0x63
};

void Class_00459260::sub_00459260()
{
    int r_eax;

    r_eax = m_Field5A;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 360)->sub_006E8A20((int)sub_00459060);
        m_Field5A = false;
    }
    r_eax = m_Field63;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 468)->sub_006E8A20((int)sub_00459060);
        m_Field63 = false;
    }
    r_eax = m_Field54;
    if ((unsigned char)r_eax) {
        r_eax = ((Object*)m_Field30 + 288)->sub_006E8A20((int)sub_00459060);
        m_Field54 = false;
    }
    return;
}

// ============================================================================
// [PARTIAL 111/111 B] sub_00459350 (PC 0x00459350) | RRutherrfordd (Founder) at 2026-12-01 17:22:59
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00459350.cpp --va 0x00459350 --bin pc --match 'sub_00459350' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459350
// unit: same source as xb 0x00040480 (sub_00040480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00459350 (0x00040480, 113 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006E8A20(int);
};

extern "C" char sub_00459090[];

class Class_00459350
{
public:
    void sub_00459350();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0xD];
    bool m_Field41; // +0x41
    unsigned char m_Field42; // +0x42
    char m_pad43[0xC];
    unsigned char m_Field4F; // +0x4F
    unsigned char m_Field50; // +0x50
};

void Class_00459350::sub_00459350()
{
    if (m_Field41) {
        ((Object*)m_Field30 + 60)->sub_006E8A20((int)sub_00459090);
        m_Field41 = false;
    }
    if (m_Field42) {
        ((Object*)m_Field30 + 72)->sub_006E8A20((int)sub_00459090);
        m_Field42 = 0;
    }
    if (m_Field4F) {
        ((Object*)m_Field30 + 228)->sub_006E8A20((int)sub_00459090);
        m_Field4F = 0;
    }
    if (m_Field50) {
        ((Object*)m_Field30 + 240)->sub_006E8A20((int)sub_00459090);
        m_Field50 = 0;
    }
}

// ============================================================================
// [PARTIAL 79/79 B] sub_00459460 (PC 0x00459460) | RRutherrfordd (Founder) at 2026-12-01 17:23:00
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00459460.cpp --va 0x00459460 --bin pc --match 'sub_00459460' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459460
// unit: same source as xb 0x000405B0 (sub_000405B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00459460 (0x000405B0, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00458FF0[];
extern "C" void __stdcall sub_00459120(int);

class Class_00459460
{
public:
    void sub_00459460();
    void sub_00459120(int);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x25];
    bool m_Field59; // +0x59
    char m_pad5A[0x14];
    bool m_Field6E; // +0x6E
};

void Class_00459460::sub_00459460()
{
    int r_eax;

    r_eax = m_Field59;
    if ((unsigned char)r_eax) {
        ::sub_00459120(29);
        ((Object*)m_Field30 + 348)->sub_006E8A20((int)sub_00458FF0);
        m_Field59 = false;
    }
    r_eax = m_Field6E;
    if ((unsigned char)r_eax) {
        sub_00459120(50);
        r_eax = ((Object*)m_Field30 + 600)->sub_006E8A20((int)sub_00458FF0);
        m_Field6E = false;
    }
    return;
}

// ============================================================================
// [PARTIAL 79/79 B] sub_004594B0 (PC 0x004594B0) | RRutherrfordd (Founder) at 2026-12-01 17:23:00
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004594B0.cpp --va 0x004594B0 --bin pc --match 'sub_004594B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004594B0
// unit: same source as xb 0x00040610 (sub_00040610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004594B0 (0x00040610, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00458FF0[];
extern "C" void __stdcall sub_00459120(int);

class Class_004594B0
{
public:
    void sub_004594B0();
    void sub_00459120(int);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x2D];
    bool m_Field61; // +0x61
    bool m_Field62; // +0x62
};

void Class_004594B0::sub_004594B0()
{
    int r_eax;

    r_eax = m_Field61;
    if ((unsigned char)r_eax) {
        ::sub_00459120(37);
        ((Object*)m_Field30 + 444)->sub_006E8A20((int)sub_00458FF0);
        m_Field61 = false;
    }
    r_eax = m_Field62;
    if ((unsigned char)r_eax) {
        sub_00459120(38);
        r_eax = ((Object*)m_Field30 + 456)->sub_006E8A20((int)sub_00458FF0);
        m_Field62 = false;
    }
    return;
}

// ============================================================================
// [PARTIAL 92/92 B] sub_00459500 (PC 0x00459500) | RRutherrfordd (Founder) at 2026-12-01 17:23:01
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00459500.cpp --va 0x00459500 --bin pc --match 'sub_00459500' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00459500
// unit: same source as xb 0x0003F050 (sub_0003F050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00459500 (0x0003F050, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006E8A20(int);
};

extern "C" char sub_00459060[];

class Class_00459500
{
public:
    void sub_00459500();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0xF];
    bool m_Field43; // +0x43
    bool m_Field44; // +0x44
    char m_pad45[0x44];
    bool m_Field89; // +0x89
};

void Class_00459500::sub_00459500()
{
    int r_eax;

    r_eax = m_Field43;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 84)->sub_006E8A20((int)sub_00459060);
        m_Field43 = false;
    }
    r_eax = m_Field44;
    if ((unsigned char)r_eax) {
        ((Object*)m_Field30 + 96)->sub_006E8A20((int)sub_00459060);
        m_Field44 = false;
    }
    r_eax = m_Field89;
    if ((unsigned char)r_eax) {
        r_eax = ((Object*)m_Field30 + 924)->sub_006E8A20((int)sub_00459060);
        m_Field89 = false;
    }
    return;
}

// ============================================================================
// [PARTIAL 71/71 B] sub_0045B0C0 (PC 0x0045B0C0) | RRutherrfordd (Founder) at 2026-12-01 17:23:02
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0045B0C0.cpp --va 0x0045B0C0 --bin pc --match 'sub_0045B0C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0045B0C0
// unit: same source as xb 0x0003FEF0 (sub_0003FEF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0045B0C0 (0x0003FEF0, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field90
{
    int sub_006E8970(int);
};

struct Object
{
    void sub_006E89E0(int);
};

class Class_0045B0C0
{
public:
    void sub_0045B0C0();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    char m_pad34[0x5C];
    Field90 m_Field90; // +0x90
};

void Class_0045B0C0::sub_0045B0C0()
{
    int r_eax, r_ebx, r_edi, r_esi;

    r_ebx = 0;
    do {
        r_eax = m_Field30;
        r_esi = *(int*)(r_ebx + r_eax);
        if (r_esi) {
            do {
                r_eax = *(int*)(r_esi + 92);
                r_edi = *(int*)r_esi;
                if (!r_eax) {
                    ((Object*)m_Field30 + r_ebx)->sub_006E89E0(r_esi);
                    r_eax = m_Field90.sub_006E8970(r_esi);
                }
                r_esi = r_edi;
            } while (r_edi);
        }
        r_ebx += 12;
    } while (r_ebx < 1008);
}

// ============================================================================
// [PARTIAL 20/20 B] sub_0045F390 (PC 0x0045F390) | RRutherrfordd (Founder) at 2026-12-01 17:23:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0045F390.cpp --va 0x0045F390 --bin pc --match 'sub_0045F390' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0045F390
// unit: same source as xb 0x000456F0 (sub_000456F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0045F390 (0x000456F0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0045F390
{
public:
    int sub_0045F390();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
};

int Class_0045F390::sub_0045F390()
{
    int t1;

    t1 = m_Field6C;
    if (m_Field6C) {
        if (!*(bool*)(t1 + 12)) goto L_12;
        return *(int*)(t1 + 8);
    }
L_12:
    return 0;
}

// ============================================================================
// [PARTIAL 93/93 B] sub_0045F9F0 (PC 0x0045F9F0) | RRutherrfordd (Founder) at 2026-12-01 17:23:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0045F9F0.cpp --va 0x0045F9F0 --bin pc --match 'sub_0045F9F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0045F9F0
// unit: same source as xb 0x00045D00 (sub_00045D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0003FE50 (Proto 0x0003FE50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0045F9F0 (Proto 0x00045D00, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00685BF0();
};

class Class_0045F9F0
{
public:
    void sub_0045F9F0(int a1);
};

void Class_0045F9F0::sub_0045F9F0(int a1)
{
    int r_ecx, r_edi, r_esi, t1, t3;

    r_ecx = (int)this;
    r_edi = (int)this;
    r_ecx = a1;
    t1 = *(int*)(r_edi + 108);
    if (*(int*)(r_edi + 108)) {
        if (*(int*)t1 != a1) goto L_25;
        r_ecx = *(int*)(t1 + 8);
        ((Object*)r_ecx)->sub_00685BF0();
        *(bool*)(*(int*)(r_edi + 108) + 12) = false;
        return;
    }
L_25:
    r_esi = *(int*)(r_edi + 40);
    r_edi = *(int*)(r_edi + 44);
    if ((unsigned int)r_esi >= (unsigned int)r_edi) goto L_59;
    do {
        t3 = *(int*)r_esi;
        if (*(bool*)(*(int*)r_esi + 12)) {
            if (r_ecx == *(int*)t3) goto L_49;
        }
        r_esi += 4;
    } while ((unsigned int)r_esi < (unsigned int)r_edi);
    return;
L_49:
    r_ecx = *(int*)r_esi;
    r_ecx = *(int*)(r_ecx + 8);
    ((Object*)r_ecx)->sub_00685BF0();
    *(bool*)(*(int*)r_esi + 12) = false;
L_59:
    ;
}

// ============================================================================
// [PARTIAL 61/61 B] sub_00461D00 (PC 0x00461D00) | RRutherrfordd (Founder) at 2026-12-01 17:23:04
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00461D00.cpp --va 0x00461D00 --bin pc --match 'sub_00461D00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00461D00
// unit: same source as xb 0x00048060 (sub_00048060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461D00 (0x00048060, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008110C0[];
extern "C" bool DAT_008111C0;
extern "C" bool DAT_008111C1;
extern "C" bool DAT_008111C2;
extern "C" bool DAT_008111C3;

int __cdecl sub_00461D00(int a1, bool a2, bool a3)
{
    int r_eax, r_edx;
    bool t1;

    r_eax = a2;
    DAT_008111C2 = a2;
    DAT_008111C1 = a2;
    r_eax = a3;
    DAT_008111C0 = a3;
    r_eax = a1;
    r_edx = (int)DAT_008110C0;
    DAT_008111C3 = true;
    r_edx -= a1;
    do {
        t1 = *(bool*)r_eax;
        *(bool*)(r_edx + r_eax) = *(bool*)r_eax;
        r_eax += 1;
    } while (t1);
    return r_eax;
}

// ============================================================================
// [PARTIAL 48/48 B] sub_00462340 (PC 0x00462340) | RRutherrfordd (Founder) at 2026-12-01 17:23:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00462340.cpp --va 0x00462340 --bin pc --match 'sub_00462340' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00462340
// unit: same source as xb 0x00048680 (sub_00048680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00462340 (0x00048680, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008110B4;
extern "C" int DAT_008110BC;

int __cdecl sub_00462340(int a1)
{
    int r_eax, t1;

    r_eax = a1;
    r_eax = *(int*)r_eax;
    if (r_eax) {
        t1 = *(int*)(r_eax + 4);
        if (!*(int*)(r_eax + 4)) goto L_2E;
        if (*(int*)(t1 + 100) != *(int*)(r_eax + 8)) goto L_2E;
        *(int*)(DAT_008110BC + (DAT_008110B4 * 4)) = r_eax;
        DAT_008110B4 += 1;
    }
L_2E:
    return r_eax;
}

// ============================================================================
// [PARTIAL 25/25 B] sub_004644A0 (PC 0x004644A0) | RRutherrfordd (Founder) at 2026-12-01 17:24:15
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004644A0.cpp --va 0x004644A0 --bin pc --match 'sub_004644A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004644A0
// unit: same source as xb 0x00049AE0 (sub_00049AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004644A0 (0x00049AE0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00467700(int);
};

extern "C" int DAT_008111D0;

bool __cdecl sub_004644A0(int a1)
{
    return ((Object*)DAT_008111D0)->sub_00467700(0) >= a1;
}

// ============================================================================
// [PARTIAL 25/25 B] sub_004644C0 (PC 0x004644C0) | RRutherrfordd (Founder) at 2026-12-01 17:24:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004644C0.cpp --va 0x004644C0 --bin pc --match 'sub_004644C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004644C0
// unit: same source as xb 0x00049B00 (sub_00049B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004644C0 (0x00049B00, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00467700(int);
};

extern "C" int DAT_008111D0;

bool __cdecl sub_004644C0(int a1)
{
    return ((Object*)DAT_008111D0)->sub_00467700(9) >= a1;
}

// ============================================================================
// [PARTIAL 75/75 B] sub_00467950 (PC 0x00467950) | RRutherrfordd (Founder) at 2026-12-01 17:24:17
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00467950.cpp --va 0x00467950 --bin pc --match 'sub_00467950' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00467950
// unit: same source as xb 0x0004C720 (sub_0004C720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00467950 (0x0004C720, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00467950
{
public:
    void sub_00467950(int a1, bool a2);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void Class_00467950::sub_00467950(int a1, bool a2)
{
    int t2, t5;

    if (a2) {
        if (a1) {
            ((Object*)a1)->vfunc_00();
        }
        t2 = m_Field2C;
        if (m_Field2C) {
            ((Object*)t2)->vfunc_01();
        }
        m_Field2C = a1;
        return;
    }
    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t5 = m_Field28;
    if (m_Field28) {
        ((Object*)t5)->vfunc_01();
    }
    m_Field28 = a1;
}

// ============================================================================
// [PARTIAL 29/29 B] sub_00468A70 (PC 0x00468A70) | RRutherrfordd (Founder) at 2026-12-01 17:24:18
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00468A70.cpp --va 0x00468A70 --bin pc --match 'sub_00468A70@Class_00468A70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468A70
// what: Sets (first argument true) or clears the given mask bits in the flags word at +0x18.
// how: twin
// unit: same source as xb 0x0004D580 (xb_0004D580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00468A70
{
public:
    void sub_00468A70(bool set, unsigned int mask);
    char m_pad00[0x18];
    unsigned int m_Field18;      // +0x18
};

void Class_00468A70::sub_00468A70(bool set, unsigned int mask)
{
    if (set) {
        m_Field18 |= mask;
    } else {
        m_Field18 &= ~mask;
    }
}

// ============================================================================
// [PARTIAL 15/15 B] renderer::GamePlayScene::vfunc_03 (PC 0x00468AA0) | RRutherrfordd (Founder) at 2026-12-01 17:24:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00468AA0.cpp --va 0x00468AA0 --bin pc --match 'vfunc_03@GamePlayScene@renderer@@|vfunc_03@GamePlayScene@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468AA0
// unit: same source as xb 0x0004D5B0 (renderer::GamePlayScene::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as renderer::GamePlayScene::vfunc_03 (Proto 0x00045F00), which was matched first;
// its addresses and names were swapped for this function's.

// renderer::GamePlayScene::vfunc_03 (Proto 0x0004D5B0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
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
};

namespace renderer {

class GamePlayScene
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    char m_pad04[0xC];
    bool m_Field10; // +0x10
    char m_pad11[0xF];
    Field20* m_Field20; // +0x20
};

void GamePlayScene::vfunc_03()
{
    if (m_Field10) {
        m_Field20->vfunc_09();
        return;
    }
}

}

// ============================================================================
// [PARTIAL 79/79 B] renderer::Scene::vfunc_04 (PC 0x00468C00) | RRutherrfordd (Founder) at 2026-12-01 17:24:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00468C00.cpp --va 0x00468C00 --bin pc --match 'vfunc_04@Scene@renderer@@|vfunc_04@Scene@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468C00
// unit: same source as xb 0x0004D700 (renderer::Scene::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// renderer::Scene::vfunc_04 (0x0004D700, 79 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int);
};

namespace renderer {

class Scene
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    bool m_Field10; // +0x10
    char m_pad11[0x7];
    int m_Field18; // +0x18
};

void Scene::vfunc_04(int a1)
{
    int r_ebp, r_ebx, r_esi, t1;

    if (!m_Field10) goto L_4B;
    r_esi = m_Field08;
    r_esi -= m_Field04;
    r_esi >>= 2;
    r_ebp = 0;
    if (r_esi <= 0) goto L_49;
    r_ebx = a1;
L_22:
    t1 = *(int*)(m_Field04 + (r_ebp * 4));
    if (*(int*)(m_Field04 + (r_ebp * 4))) {
        if (!(*(unsigned char*)(t1 + 128) & 16)) goto L_43;
        if (!(m_Field18 & *(int*)(t1 + 84))) goto L_43;
        ((Object*)t1)->vfunc_09(r_ebx);
    }
L_43:
    r_ebp += 1;
    if (r_ebp < r_esi) goto L_22;
L_49:
L_4B:
    ;
}

}

// ============================================================================
// [PARTIAL 111/111 B] renderer::GamePlayScene::vfunc_04 (PC 0x00468C50) | RRutherrfordd (Founder) at 2026-12-01 17:24:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00468C50.cpp --va 0x00468C50 --bin pc --match 'vfunc_04@GamePlayScene@renderer@@|vfunc_04@GamePlayScene@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468C50
// unit: same source as xb 0x0004D7F0 (renderer::GamePlayScene::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// renderer::GamePlayScene::vfunc_04 (0x0004D7F0, 111 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_0045AD10(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int);
    virtual void vfunc_10();
    void sub_004740C0(int);
};

namespace renderer {

class GamePlayScene
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    bool m_Field10; // +0x10
    char m_pad11[0x7];
    int m_Field18; // +0x18
    char m_pad1C[0x4];
    Field20* m_Field20; // +0x20
};

void GamePlayScene::vfunc_04(int a1)
{
    int r_ebp, r_ebx, r_edi, t2;

    if (!m_Field10) goto L_6B;
    r_ebx = a1;
    r_ebp = m_Field08;
    r_ebp -= m_Field04;
    r_ebp >>= 2;
    r_edi = 0;
    if (r_ebp <= 0) goto L_5F;
L_22:
    if (*(int*)(m_Field04 + (r_edi * 4))) {
        ((Object*)*(int*)(m_Field04 + (r_edi * 4)))->sub_004740C0(r_ebx);
        t2 = *(int*)(m_Field04 + (r_edi * 4));
        if (!(*(unsigned char*)(*(int*)(m_Field04 + (r_edi * 4)) + 128) & 16)) goto L_5A;
        if (!(m_Field18 & *(int*)(t2 + 84))) goto L_5A;
        ((Object*)t2)->vfunc_09(r_ebx);
        ((Object*)*(int*)(m_Field04 + (r_edi * 4)))->vfunc_10();
    }
L_5A:
    r_edi += 1;
    if (r_edi < r_ebp) goto L_22;
L_5F:
    m_Field20->sub_0045AD10(r_ebx);
L_6B:
    ;
}

}

// ============================================================================
// [PARTIAL 48/48 B] sub_0046A0E0 (PC 0x0046A0E0) | RRutherrfordd (Founder) at 2026-12-01 17:24:21
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046A0E0.cpp --va 0x0046A0E0 --bin pc --match 'sub_0046A0E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046A0E0
// unit: same source as xb 0x0004E970 (sub_0004E970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046A0E0 (0x0004E970, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008112C0[];
extern "C" int DAT_00811340;

int __cdecl sub_0046A0E0(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = DAT_00811340;
    r_eax = 0;
    if (r_ecx > 0) {
        r_edx = a1;
        do {
            if (*(int*)DAT_008112C0[r_eax] == r_edx) goto L_25;
            r_eax += 1;
        } while (r_eax < r_ecx);
    }
    r_eax = 0;
    return r_eax;
L_25:
    r_eax = DAT_008112C0[r_eax];
    return r_eax;
}

// ============================================================================
// [PARTIAL 26/26 B] sub_0046A270 (PC 0x0046A270) | RRutherrfordd (Founder) at 2026-12-01 17:24:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046A270.cpp --va 0x0046A270 --bin pc --match 'sub_0046A270@Class_0046A270' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046A270
// what: Stores a value in the first field when the flag argument is set, in the second when it is not.
// how: twin
// unit: same source as xb 0x0004EB10 (xb_0004EB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0046A270
{
public:
    void sub_0046A270(int value, bool first);
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
};

void Class_0046A270::sub_0046A270(int value, bool first)
{
    if (first) {
        m_Field00 = value;
    } else {
        m_Field04 = value;
    }
}

// ============================================================================
// [PARTIAL 26/26 B] sub_0046A290 (PC 0x0046A290) | RRutherrfordd (Founder) at 2026-12-01 17:24:23
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046A290.cpp --va 0x0046A290 --bin pc --match 'sub_0046A290@Class_0046A290' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046A290
// what: Clears the first field when the flag argument is set, the second when it is not.
// how: twin
// unit: same source as xb 0x0004EB30 (xb_0004EB30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0046A290
{
public:
    void sub_0046A290(int unused, bool first);
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
};

void Class_0046A290::sub_0046A290(int unused, bool first)
{
    if (first) {
        m_Field00 = 0;
    } else {
        m_Field04 = 0;
    }
}

// ============================================================================
// [PARTIAL 20/20 B] sub_0046A530 (PC 0x0046A530) | RRutherrfordd (Founder) at 2026-12-01 17:24:23
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046A530.cpp --va 0x0046A530 --bin pc --match 'sub_0046A530' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046A530
// unit: same source as xb 0x0004EB60 (sub_0004EB60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046A530 (0x0004EB60, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046A530
{
public:
    int sub_0046A530();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_0046A530::sub_0046A530()
{
    if (m_Field04) {
        if (!m_Field00) goto L_12;
        return 1;
    }
L_12:
    return 0;
}

// ============================================================================
// [PARTIAL 99/99 B] sub_0046AF70 (PC 0x0046AF70) | RRutherrfordd (Founder) at 2026-12-01 17:24:24
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046AF70.cpp --va 0x0046AF70 --bin pc --match 'sub_0046AF70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046AF70
// unit: same source as xb 0x0004FDE0 (sub_0004FDE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046AF70 (0x0004FDE0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046AF70
{
public:
    void sub_0046AF70(int a1, int a2, int a3);
    int sub_0046A400();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    char m_pad3C[0xBE8];
    int m_FieldC24; // +0xC24
    char m_padC28[0x19];
    bool m_FieldC41; // +0xC41
};

void Class_0046AF70::sub_0046AF70(int a1, int a2, int a3)
{
    m_Field30 = ((((a1 * 60) + a2) * 60) + a3) * 1000;
    m_Field38 = 5273;
    m_FieldC24 = (((((a1 * 60) + a2) * 60) + a3) * 1000) > 0x2932E00;
    m_Field34 = sub_0046A400();
    m_FieldC41 = true;
}

// ============================================================================
// [PARTIAL 31/31 B] sub_0046B4D0 (PC 0x0046B4D0) | RRutherrfordd (Founder) at 2026-12-01 17:24:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046B4D0.cpp --va 0x0046B4D0 --bin pc --match 'sub_0046B4D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046B4D0
// unit: same source as xb 0x0004FA00 (sub_0004FA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046B4D0 (0x0004FA00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004700D0();
};

class Class_0046B4D0
{
public:
    int sub_0046B4D0();
};

int Class_0046B4D0::sub_0046B4D0()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(bool*)(r_ecx + 68);
    if ((unsigned char)r_eax) {
        r_eax = *(int*)(r_ecx + 4);
        if (!r_eax) goto L_12;
        r_ecx = r_eax;
        goto L_14;
    }
L_12:
    r_ecx = *(int*)r_ecx;
L_14:
    if (r_ecx) {
        return ((Object*)r_ecx)->sub_004700D0();
    }
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 85/85 B] sub_0046C440 (PC 0x0046C440) | RRutherrfordd (Founder) at 2026-12-01 17:24:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046C440.cpp --va 0x0046C440 --bin pc --match 'sub_0046C440' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046C440
// unit: same source as xb 0x00050BC0 (sub_00050BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046C440 (0x00050BC0, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual int vfunc_24(int);
};

extern "C" int __cdecl sub_00473FE0(void);

class Class_0046C440
{
public:
    void sub_0046C440(int a1);
    int sub_00473FC0(int);
    char m_pad00[0xA8];
    int m_FieldA8; // +0xA8
};

void Class_0046C440::sub_0046C440(int a1)
{
    int r_eax, r_ebp, r_ebx, r_esi;

    r_eax = m_FieldA8;
    if (r_eax <= 1) goto L_4F;
    r_ebp = a1;
    if (a1 >= 0) {
        if (a1 >= r_eax) goto L_4E;
        r_eax = sub_00473FE0();
        r_ebx = r_eax;
        r_esi = 0;
        if (r_ebx > 0) {
            do {
                r_eax = sub_00473FC0(r_esi);
                r_eax = ((Object*)r_eax)->vfunc_24(*(int*)((int)this + (r_ebp * 4) + 136));
                r_esi += 1;
            } while (r_esi < r_ebx);
        }
    }
L_4E:
L_4F:
    return;
}

// ============================================================================
// [PARTIAL 15/15 B] renderer::CharacterRenderable::vfunc_10 (PC 0x0046C620) | RRutherrfordd (Founder) at 2026-12-01 17:24:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046C620.cpp --va 0x0046C620 --bin pc --match 'vfunc_10@CharacterRenderable@renderer@@|vfunc_10@CharacterRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046C620
// unit: same source as xb 0x00050DA0 (renderer::CharacterRenderable::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::CharacterRenderable::vfunc_10 (0x00050DA0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004740F0(void);

namespace renderer {

class CharacterRenderable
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
    char m_pad04[0x80];
    int m_Field84; // +0x84
};

void CharacterRenderable::vfunc_10()
{
    int r_eax;

    r_eax = m_Field84;
    if (r_eax) {
        sub_004740F0();
    }
}

}

// ============================================================================
// [PARTIAL 110/110 B] sub_0046C9D0 (PC 0x0046C9D0) | RRutherrfordd (Founder) at 2026-12-01 17:24:27
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046C9D0.cpp --va 0x0046C9D0 --bin pc --match 'sub_0046C9D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046C9D0
// unit: same source as xb 0x00051120 (sub_00051120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0046C9D0 (0x00051120, 108 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_11();
    virtual void vfunc_12(int);
};

class Class_0046C9D0
{
public:
    void sub_0046C9D0(int a1);
    int sub_00473FC0(int);
    int sub_00473FE0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_0046C9D0::sub_0046C9D0(int a1)
{
    int r_ebp, r_esi, t2, t5;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field84;
    if (m_Field84) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field84 = a1;
    r_ebp = sub_00473FE0();
    r_esi = 0;
    if (r_ebp <= 0) goto L_65;
L_38:
    if (a1) {
        t5 = sub_00473FC0(r_esi);
        if (*(unsigned char*)(a1 + 28) != *(int*)(*(int*)(t5 + 92) + 12)) goto L_60;
        ((Object*)sub_00473FC0(r_esi))->vfunc_12(a1);
    }
L_60:
    r_esi += 1;
    if (r_esi < r_ebp) goto L_38;
L_65:
    ;
}

// ============================================================================
// [PARTIAL 80/80 B] sub_0046CFF0 (PC 0x0046CFF0) | RRutherrfordd (Founder) at 2026-12-01 17:24:28
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046CFF0.cpp --va 0x0046CFF0 --bin pc --match 'sub_0046CFF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046CFF0
// unit: same source as xb 0x000516C0 (sub_000516C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0046CFF0 (0x000516C0, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

class Class_0046CFF0
{
public:
    void sub_0046CFF0();
    char m_pad00[0x38];
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
};

void Class_0046CFF0::sub_0046CFF0()
{
    int r_ebx, r_edi, t1, t3;

    r_ebx = 0;
    if (m_Field38 > 0) {
        r_edi = 0;
        do {
            t1 = *(int*)(r_edi + m_Field3C + 32);
            if (*(int*)(r_edi + m_Field3C + 32)) {
                ((Object*)t1)->vfunc_00(1);
            }
            *(int*)(r_edi + m_Field3C + 32) = 0;
            *(int*)(r_edi + m_Field3C + 20) = 3;
            *(int*)(r_edi + m_Field3C) = 0;
            t3 = m_Field38;
            r_ebx += 1;
            r_edi += 36;
        } while (r_ebx < t3);
    }
}

// ============================================================================
// [PARTIAL 112/112 B] sub_0046D160 (PC 0x0046D160) | RRutherrfordd (Founder) at 2026-12-01 17:24:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046D160.cpp --va 0x0046D160 --bin pc --match 'sub_0046D160' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046D160
// unit: same source as xb 0x00051860 (sub_00051860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00049AD0 (Proto 0x00049AD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0046D160 (Proto 0x00051860, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046D160
{
public:
    Class_0046D160* sub_0046D160(int a1);
    bool m_Field00; // +0x00
    bool m_Field01; // +0x01
    bool m_Field02; // +0x02
    bool m_Field03; // +0x03
    bool m_Field04; // +0x04
    bool m_Field05; // +0x05
    bool m_Field06; // +0x06
    bool m_Field07; // +0x07
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
    char m_pad15[0x3];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

Class_0046D160* Class_0046D160::sub_0046D160(int a1)
{
    m_Field00 = *(bool*)a1;
    m_Field01 = *(bool*)(a1 + 1);
    m_Field02 = *(bool*)(a1 + 2);
    m_Field03 = *(bool*)(a1 + 3);
    m_Field04 = *(bool*)(a1 + 4);
    m_Field05 = *(bool*)(a1 + 5);
    m_Field06 = *(bool*)(a1 + 6);
    m_Field07 = *(bool*)(a1 + 7);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 12);
    m_Field10 = *(int*)(a1 + 16);
    m_Field14 = *(bool*)(a1 + 20);
    m_Field18 = *(int*)(a1 + 24);
    m_Field1C = *(int*)(a1 + 28);
    m_Field20 = *(int*)(a1 + 32);
    m_Field24 = *(int*)(a1 + 36);
    return this;
}

// ============================================================================
// [PARTIAL 21/21 B] sub_0046F0F0 (PC 0x0046F0F0) | RRutherrfordd (Founder) at 2026-12-01 17:25:01
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046F0F0.cpp --va 0x0046F0F0 --bin pc --match 'sub_0046F0F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046F0F0
// unit: same source as xb 0x000538B0 (sub_000538B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046F0F0 (0x000538B0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

extern "C" int DAT_00811368;

class Class_0046F0F0
{
public:
    void sub_0046F0F0();
    char m_pad00[0x78];
    int m_Field78; // +0x78
};

void Class_0046F0F0::sub_0046F0F0()
{
    int r_eax;

    r_eax = m_Field78;
    if (*(int*)(r_eax + 12) > 0) {
        ((Object*)DAT_00811368)->vfunc_05();
    }
}

// ============================================================================
// [PARTIAL 96/96 B] sub_0046FD90 (PC 0x0046FD90) | RRutherrfordd (Founder) at 2026-12-01 17:25:02
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046FD90.cpp --va 0x0046FD90 --bin pc --match 'sub_0046FD90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046FD90
// unit: same source as xb 0x00054880 (sub_00054880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046FD90 (0x00054880, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0045FE10(int, int);
    void sub_00460380(int, int, int);
};

extern "C" int DAT_008111CC;
extern "C" int DAT_008113A0;

class Class_0046FD90
{
public:
    int sub_0046FD90();
    int sub_0046FCD0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

int Class_0046FD90::sub_0046FD90()
{
    int r_eax;

    r_eax = m_Field84;
    if (r_eax) {
        ((Object*)DAT_008111CC)->sub_0045FE10(r_eax, m_Field88);
        r_eax = m_Field88;
        if (!r_eax) {
            r_eax = *(int*)(m_Field84 + 8);
            ((Object*)DAT_008111CC)->sub_00460380(DAT_008113A0, 0, r_eax);
        }
        r_eax = m_Field88;
        if (r_eax) {
            if (r_eax != 1) goto L_5F;
        }
        return sub_0046FCD0();
    }
L_5F:
    return r_eax;
}

// ============================================================================
// [PARTIAL 87/87 B] sub_0046FDF0 (PC 0x0046FDF0) | RRutherrfordd (Founder) at 2026-12-01 17:25:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046FDF0.cpp --va 0x0046FDF0 --bin pc --match 'sub_0046FDF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046FDF0
// unit: same source as xb 0x000548F0 (sub_000548F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046FDF0 (0x000548F0, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0045F9F0(int);
    void sub_0045FF90(int, int);
};

extern "C" int DAT_008111CC;

class Class_0046FDF0
{
public:
    int sub_0046FDF0();
    int sub_0046FD50();
    char m_pad00[0x84];
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

int Class_0046FDF0::sub_0046FDF0()
{
    int r_eax;

    r_eax = m_Field84;
    if (r_eax) {
        ((Object*)DAT_008111CC)->sub_0045FF90(r_eax, m_Field88);
        r_eax = m_Field88;
        if (!r_eax) {
            r_eax = *(int*)(m_Field84 + 8);
            ((Object*)DAT_008111CC)->sub_0045F9F0(r_eax);
        }
        r_eax = m_Field88;
        if (r_eax) {
            if (r_eax != 1) goto L_56;
        }
        return sub_0046FD50();
    }
L_56:
    return r_eax;
}

// ============================================================================
// [PARTIAL 20/20 B] renderer::PlugInRenderable::vfunc_11 (PC 0x00471310) | RRutherrfordd (Founder) at 2026-12-01 17:25:04
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00471310.cpp --va 0x00471310 --bin pc --match 'vfunc_11@PlugInRenderable@renderer@@|vfunc_11@PlugInRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00471310
// what: Calls virtual method slot 0 on the member pointer at +0x84 if it is non-null.
// how: twin
// unit: same source as xb 0x00055C20 (renderer::PlugInRenderable::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field84
{
    virtual void vfunc_00();
};

namespace renderer {

class PlugInRenderable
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
    virtual void vfunc_11();
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
};

void PlugInRenderable::vfunc_11()
{
    if (m_Field84) {
        m_Field84->vfunc_00();
    }
}

}

// ============================================================================
// [PARTIAL 54/54 B] renderer::WorldGeoRenderable::vfunc_14 (PC 0x00471510) | RRutherrfordd (Founder) at 2026-12-01 17:25:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00471510.cpp --va 0x00471510 --bin pc --match 'vfunc_14@WorldGeoRenderable@renderer@@|vfunc_14@WorldGeoRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00471510
// unit: same source as xb 0x00055D30 (renderer::WorldGeoRenderable::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::WorldGeoRenderable::vfunc_14 (0x00055D30, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00458EA0();
};

namespace renderer {

class WorldGeoRenderable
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    void sub_00473C80();
    char m_pad04[0x90];
    int m_Field94; // +0x94
    char m_pad98[0x4];
    int m_Field9C; // +0x9C
};

void WorldGeoRenderable::vfunc_14()
{
    int r_eax, r_ebx, r_edi;

    r_eax = m_Field9C;
    r_edi = 0;
    if (r_eax > 0) {
        r_ebx = 0;
        do {
            ((Object*)m_Field94 + r_ebx)->sub_00458EA0();
            r_eax = m_Field9C;
            r_edi += 1;
            r_ebx += 32;
        } while (r_edi < r_eax);
    }
    sub_00473C80();
}

}

// ============================================================================
// [PARTIAL 154/154 B] sub_00473200 (PC 0x00473200) | RRutherrfordd (Founder) at 2026-12-01 17:25:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00473200.cpp --va 0x00473200 --bin pc --match 'sub_00473200' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00473200
// unit: same source as xb 0x00057A30 (sub_00057A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00473200 (0x00057A30, 151 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00473200
{
public:
    Class_00473200* sub_00473200(int a1);
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
    bool m_Field05; // +0x05
    bool m_Field06; // +0x06
    char m_pad07[0x1];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    int m_Field54; // +0x54
};

Class_00473200* Class_00473200::sub_00473200(int a1)
{
    m_Field00 = *(int*)a1;
    m_Field04 = *(bool*)(a1 + 4);
    m_Field05 = *(bool*)(a1 + 5);
    m_Field06 = *(bool*)(a1 + 6);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 12);
    m_Field10 = *(int*)(a1 + 16);
    m_Field14 = *(int*)(a1 + 20);
    m_Field18 = *(int*)(a1 + 24);
    m_Field1C = *(int*)(a1 + 28);
    m_Field20 = *(int*)(a1 + 32);
    m_Field24 = *(int*)(a1 + 36);
    m_Field28 = *(int*)(a1 + 40);
    m_Field2C = *(int*)(a1 + 44);
    m_Field30 = *(int*)(a1 + 48);
    m_Field34 = *(int*)(a1 + 52);
    m_Field38 = *(int*)(a1 + 56);
    m_Field3C = *(int*)(a1 + 60);
    m_Field40 = *(int*)(a1 + 64);
    m_Field44 = *(int*)(a1 + 68);
    m_Field48 = *(int*)(a1 + 72);
    m_Field4C = *(int*)(a1 + 76);
    m_Field50 = *(int*)(a1 + 80);
    m_Field54 = *(int*)(a1 + 84);
    return this;
}

// ============================================================================
// [PARTIAL 45/45 B] sub_00473B10 (PC 0x00473B10) | RRutherrfordd (Founder) at 2026-12-01 17:25:06
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00473B10.cpp --va 0x00473B10 --bin pc --match 'sub_00473B10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00473B10
// unit: same source as xb 0x00058410 (sub_00058410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00473B10 (0x00058410, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00473B10
{
public:
    void sub_00473B10(float a1, float a2);
    char m_pad00[0x68];
    float m_Field68; // +0x68
    float m_Field6C; // +0x6C
    char m_pad70[0x4];
    float m_Field74; // +0x74
    char m_pad78[0x8];
    unsigned char m_Field80; // +0x80
};

void Class_00473B10::sub_00473B10(float a1, float a2)
{
    unsigned char t1;

    if (a2 > m_Field6C) {
        t1 = m_Field80;
        m_Field74 = a2;
        m_Field80 = (unsigned char)(t1 | 4);
        m_Field68 = (a2 - m_Field6C) * a1;
    }
}

// ============================================================================
// [PARTIAL 24/24 B] sub_00473FE0 (PC 0x00473FE0) | RRutherrfordd (Founder) at 2026-12-01 17:25:07
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00473FE0.cpp --va 0x00473FE0 --bin pc --match 'sub_00473FE0@Class_00473FE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00473FE0
// what: Returns how many 48-byte entries the list at +0x58..+0x5C holds.
// how: twin
// unit: same source as xb 0x00058920 (xb_00058920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Entry_00473FE0
{
    char m_pad00[0x30];
};

class Class_00473FE0
{
public:
    int sub_00473FE0();
    char m_pad00[0x58];
    Entry_00473FE0* m_Begin;     // +0x58
    Entry_00473FE0* m_End;       // +0x5C
};

int Class_00473FE0::sub_00473FE0()
{
    return m_End - m_Begin;
}

// ============================================================================
// [PARTIAL 81/81 B] sub_00474C70 (PC 0x00474C70) | RRutherrfordd (Founder) at 2026-12-01 17:25:08
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00474C70.cpp --va 0x00474C70 --bin pc --match 'sub_00474C70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00474C70
// unit: same source as xb 0x00059550 (sub_00059550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00474C70 (0x00059550, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00474C70
{
public:
    int sub_00474C70(int a1);
    int sub_00473F00(int, int, int, int);
    void sub_00473F50(int, int, int, int);
    char m_pad00[0x80];
    unsigned char m_Field80; // +0x80
};

int Class_00474C70::sub_00474C70(int a1)
{
    int local_4, local_8, r_eax;

    r_eax = a1;
    if (a1) {
        if (a1 != 2) goto L_52;
    }
    r_eax = (int)(&a1);
    m_Field80 = (unsigned char)(m_Field80 | 64);
    sub_00473F50(1, (int)(&local_8), (int)(&local_4), r_eax);
    r_eax = a1;
    r_eax = sub_00473F00(1, local_8, 0x42480000, a1);
L_52:
    return r_eax;
}

// ============================================================================
// [PARTIAL 26/26 B] renderer::ShadowRenderable::vfunc_09 (PC 0x00474CD0) | RRutherrfordd (Founder) at 2026-12-01 17:25:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00474CD0.cpp --va 0x00474CD0 --bin pc --match 'vfunc_09@ShadowRenderable@renderer@@|vfunc_09@ShadowRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00474CD0
// unit: same source as xb 0x000595B0 (renderer::ShadowRenderable::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::ShadowRenderable::vfunc_09 (0x000595B0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C0B46;
extern "C" int __cdecl sub_00473CC0(void);

namespace renderer {

class ShadowRenderable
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
    virtual void vfunc_09(int a1);
    char m_pad04[0x80];
    bool m_Field84; // +0x84
};

void ShadowRenderable::vfunc_09(int a1)
{
    int r_eax;

    r_eax = m_Field84;
    if ((unsigned char)r_eax) {
        r_eax = DAT_007C0B46;
        if (!((unsigned char)r_eax)) goto L_18;
    }
    r_eax = sub_00473CC0();
L_18:
    return;
}

}

// ============================================================================
// [PARTIAL 57/57 B] renderer::SkidmarkPrimitive::vfunc_08 (PC 0x00476090) | RRutherrfordd (Founder) at 2026-12-01 17:25:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00476090.cpp --va 0x00476090 --bin pc --match 'vfunc_08@SkidmarkPrimitive@renderer@@|vfunc_08@SkidmarkPrimitive@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00476090
// unit: same source as xb 0x0005A8E0 (renderer::SkidmarkPrimitive::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// renderer::SkidmarkPrimitive::vfunc_08 (0x0005A8E0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    int sub_006024A0();
};

extern "C" char DAT_008113F8[];
extern "C" bool DAT_008114E8;
extern "C" int __cdecl sub_0055F0D0(void);

namespace renderer {

class SkidmarkPrimitive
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
};

void SkidmarkPrimitive::vfunc_08()
{
    int r_edi, r_esi;

    if (DAT_008114E8) {
        r_edi = ((Object*)sub_0055F0D0())->sub_006024A0();
        r_esi = 0;
        do {
            ((Object*)*(int*)(((int)DAT_008113F8) + r_esi))->vfunc_00(r_edi);
            r_esi += 4;
        } while ((unsigned int)r_esi < (unsigned int)192);
    }
}

}

// ============================================================================
// [PARTIAL 90/90 B] sub_00476230 (PC 0x00476230) | RRutherrfordd (Founder) at 2026-12-01 17:25:10
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00476230.cpp --va 0x00476230 --bin pc --match 'sub_00476230' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00476230
// unit: same source as xb 0x0005AA90 (sub_0005AA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00476230 (0x0005AA90, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008113F8[];

class Class_00476230
{
public:
    void sub_00476230();
};

void Class_00476230::sub_00476230()
{
    int r_eax, r_ecx, r_edx, r_esi;

    r_ecx = (int)this;
    r_edx = r_ecx + 4;
    r_esi = 8;
L_10:
    r_ecx = *(int*)r_edx;
    if (!r_ecx) goto L_4E;
    r_eax = 0;
L_20:
    if (DAT_008113F8[r_eax] != r_ecx) {
        r_eax += 1;
        if ((unsigned int)r_eax < (unsigned int)48) goto L_20;
        goto L_4E;
    }
    r_ecx = DAT_008113F8[r_eax];
    *(bool*)(r_ecx + 1664) = false;
    r_eax = DAT_008113F8[r_eax];
    *(float*)(r_eax + 1660) = 0.0f;
L_4E:
    *(int*)r_edx = 0;
    r_edx += 32;
    r_esi -= 1;
    if (r_esi) goto L_10;
}

// ============================================================================
// [PARTIAL 217/217 B] sub_00477D30 (PC 0x00477D30) | RRutherrfordd (Founder) at 2026-12-01 17:25:11
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00477D30.cpp --va 0x00477D30 --bin pc --match 'sub_00477D30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00477D30
// unit: same source as xb 0x0005CA70 (sub_0005CA70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00477D30 (0x0005CA70, 217 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int vfunc_13();
    virtual void vfunc_14();
    void sub_0069E1C0(int);
};

class Class_00477D30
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    bool sub_00477D30(int a1);
    int sub_00473FC0(int);
    int sub_00473FE0();
    char m_pad04[0x80];
    int m_Field84; // +0x84
};

bool Class_00477D30::sub_00477D30(int a1)
{
    int local_4, r_ebp, r_ebx, r_esi, t2, t6;

    r_esi = a1;
    if (a1 < 0) {
        return false;
    }
    r_ebp = sub_00473FC0(0);
    if (r_ebp) {
        t2 = m_Field84;
        if (!m_Field84) goto L_D0;
        if (r_esi >= ((*(int*)(t2 + 24) - *(int*)(t2 + 20)) >> 2)) {
            return false;
        }
        ((Object*)r_ebp)->sub_0069E1C0(r_esi);
        ((Object*)((Object*)*(int*)(r_ebp + 152))->vfunc_13())->vfunc_06(0);
        t6 = sub_00473FE0();
        r_ebx = 1;
        local_4 = t6;
        if (t6 > 1) {
            do {
                r_esi = sub_00473FC0(r_ebx);
                if (r_esi) {
                    ((Object*)r_esi)->sub_0069E1C0(a1);
                    ((Object*)((Object*)*(int*)(r_esi + 152))->vfunc_13())->vfunc_06(0);
                }
                r_ebx += 1;
            } while (r_ebx < local_4);
        }
        vfunc_14();
        ((Object*)r_ebp)->vfunc_14();
        return true;
    }
L_D0:
    return false;
}

// ============================================================================
// [PARTIAL 27/27 B] renderer::VehicleRenderable::vfunc_10 (PC 0x00478B90) | RRutherrfordd (Founder) at 2026-12-01 17:25:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00478B90.cpp --va 0x00478B90 --bin pc --match 'vfunc_10@VehicleRenderable@renderer@@|vfunc_10@VehicleRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00478B90
// unit: same source as xb 0x0005D830 (renderer::VehicleRenderable::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::VehicleRenderable::vfunc_10 (0x0005D830, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C0D33;

namespace renderer {

class VehicleRenderable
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
    int sub_004740F0();
};

void VehicleRenderable::vfunc_10()
{
    int r_eax;

    r_eax = *(int*)this;
    ((void (__cdecl*)(void))*(int*)(r_eax + 56))();
    r_eax = DAT_007C0D33;
    if ((unsigned char)r_eax) {
        sub_004740F0();
    }
}

}

// ============================================================================
// [PARTIAL 58/58 B] sub_004795A0 (PC 0x004795A0) | RRutherrfordd (Founder) at 2026-12-01 17:25:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004795A0.cpp --va 0x004795A0 --bin pc --match 'sub_004795A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004795A0
// unit: same source as xb 0x0005E250 (sub_0005E250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004795A0 (0x0005E250, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_10(int);
};

class Class_004795A0
{
public:
    void sub_004795A0(int a1);
    char m_pad00[0x44];
    int m_Field44; // +0x44
    int m_Field48; // +0x48
};

void Class_004795A0::sub_004795A0(int a1)
{
    int r_ebp, r_esi, t1, t2;

    t1 = (m_Field48 - m_Field44) >> 4;
    if (((m_Field48 - m_Field44) >> 4) > 0) {
        r_esi = 0;
        r_ebp = t1;
        do {
            t2 = *(int*)(r_esi + m_Field44);
            if (*(unsigned char*)(*(int*)(r_esi + m_Field44) + 80) & 1) {
                ((Object*)t2)->vfunc_10(a1);
            }
            r_esi += 16;
            r_ebp -= 1;
        } while (r_ebp);
    }
}

// ============================================================================
// [PARTIAL 101/101 B] sub_00479640 (PC 0x00479640) | RRutherrfordd (Founder) at 2026-12-01 17:25:13
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00479640.cpp --va 0x00479640 --bin pc --match 'sub_00479640' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00479640
// unit: same source as xb 0x0005E2E0 (sub_0005E2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00479640 (0x0005E2E0, 101 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00479640
{
public:
    int sub_00479640();
    char m_pad00[0x44];
    int m_Field44; // +0x44
    int m_Field48; // +0x48
};

int Class_00479640::sub_00479640()
{
    int r_eax, r_ebp, r_ebx, r_edi, r_edx, t2;

    r_eax = m_Field48;
    r_eax -= m_Field44;
    r_eax >>= 4;
    if (r_eax > 0) {
        r_ebx = 0;
        r_ebp = r_eax;
        do {
            r_eax = m_Field44;
            r_eax = *(int*)(r_ebx + r_eax);
            r_edx = *(int*)(r_eax + 60);
            r_edi = 0;
            if (r_edx > 0) {
                r_edx = 0;
                do {
                    *(float*)(r_edx + *(int*)(r_eax + 56) + 4) = 0.0f;
                    *(float*)(r_edx + *(int*)(r_eax + 56) + 8) = 0.0f;
                    *(unsigned char*)(r_edx + *(int*)(r_eax + 56) + 13) |= 1;
                    t2 = *(int*)(r_eax + 60);
                    r_edi += 1;
                    r_edx += 16;
                } while (r_edi < t2);
            }
            r_ebx += 16;
            r_ebp -= 1;
        } while (r_ebp);
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 73/73 B] sub_004796B0 (PC 0x004796B0) | RRutherrfordd (Founder) at 2026-12-01 17:25:14
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004796B0.cpp --va 0x004796B0 --bin pc --match 'sub_004796B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004796B0
// unit: same source as xb 0x0005E350 (sub_0005E350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00053AC0 (Proto 0x00053AC0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004796B0 (Proto 0x0005E350, 82 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004796B0
{
public:
    int sub_004796B0(float a1, int a2);
};

int Class_004796B0::sub_004796B0(float a1, int a2)
{
    int r_eax, r_ebx, r_ecx, r_edi, r_edx, r_esi, t1;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 72);
    r_eax -= *(int*)(r_ecx + 68);
    r_eax >>= 4;
    if (r_eax > 0) {
        r_edi = 0;
        r_ebx = r_eax;
        do {
            r_eax = *(int*)(r_ecx + 68);
            r_eax = *(int*)(r_edi + r_eax);
            r_esi = *(int*)(r_eax + 60);
            r_edx = 0;
            if (r_esi > 0) {
                r_esi = 0;
                do {
                    *(float*)(r_esi + *(int*)(r_eax + 56) + 8) = a1;
                    t1 = *(int*)(r_eax + 60);
                    r_edx += 1;
                    r_esi += 16;
                } while (r_edx < t1);
            }
            r_edi += 16;
            r_ebx -= 1;
        } while (r_ebx);
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 44/44 B] renderer::VehicleRenderable::vfunc_09 (PC 0x00479CC0) | RRutherrfordd (Founder) at 2026-12-01 17:25:15
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00479CC0.cpp --va 0x00479CC0 --bin pc --match 'vfunc_09@VehicleRenderable@renderer@@|vfunc_09@VehicleRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00479CC0
// unit: same source as xb 0x0005EC70 (renderer::VehicleRenderable::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::VehicleRenderable::vfunc_09 (0x0005EC70, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB8
{
    void sub_00479B90();
};

extern "C" bool DAT_007C0D33;
extern "C" void __stdcall sub_00438400(int);

namespace renderer {

class VehicleRenderable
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
    virtual void vfunc_09(int a1);
    int sub_00473CC0();
    char m_pad04[0xB4];
    FieldB8* m_FieldB8; // +0xB8
};

void VehicleRenderable::vfunc_09(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_00438400(a1);
    r_eax = DAT_007C0D33;
    if ((unsigned char)r_eax) {
        m_FieldB8->sub_00479B90();
        r_eax = sub_00473CC0();
    }
}

}

// ============================================================================
// [PARTIAL 21/21 B] CementLoadTracker::vfunc_01 (PC 0x0047BF70) | RRutherrfordd (Founder) at 2026-12-01 17:25:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047BF70.cpp --va 0x0047BF70 --bin pc --match 'vfunc_01@CementLoadTracker@@|vfunc_01@CementLoadTracker@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047BF70
// what: Decrements the reference count at +0x04 and deletes the CementLoadTracker when it reaches zero.
// how: twin
// unit: same source as xb 0x00060C80 (CementLoadTracker::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class CementLoadTracker
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~CementLoadTracker();
    int m_RefCount; // +0x04
};

void CementLoadTracker::vfunc_01()
{
    if (--m_RefCount == 0) {
        m_RefCount = 0x02222222;
        delete this;
    }
}

// ============================================================================
// [PARTIAL 14/14 B] LoadSet::vfunc_01 (PC 0x0047CE70) | RRutherrfordd (Founder) at 2026-12-01 17:25:17
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047CE70.cpp --va 0x0047CE70 --bin pc --match 'vfunc_01@LoadSet@@|vfunc_01@LoadSet@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047CE70
// unit: same source as xb 0x00061910 (LoadSet::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LoadSet::vfunc_01 (0x00061910, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class LoadSet
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

void LoadSet::vfunc_01()
{
    m_Field14 -= 1;
    if (!m_Field14) {
        vfunc_03(1);
    }
}

// ============================================================================
// [PARTIAL 49/49 B] sub_0047FC50 (PC 0x0047FC50) | RRutherrfordd (Founder) at 2026-12-01 17:25:17
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047FC50.cpp --va 0x0047FC50 --bin pc --match 'sub_0047FC50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047FC50
// unit: same source as xb 0x000644D0 (sub_000644D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047FC50 (0x000644D0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C1230;
extern "C" int __cdecl sub_0047EBA0(int);
extern "C" void __cdecl sub_0047EC10(int);
extern "C" int __cdecl sub_0047F7D0(int, int);

void __cdecl sub_0047FC50(void)
{
    int r_eax;

    r_eax = sub_0047EBA0(0);
    if ((unsigned char)r_eax) {
        sub_0047EC10(0);
    }
    r_eax = DAT_007C1230;
    if ((unsigned char)r_eax) {
        r_eax = sub_0047F7D0((int)&DAT_007C1230, 1);
    }
}

// ============================================================================
// [PARTIAL 66/66 B] sub_0047FC90 (PC 0x0047FC90) | RRutherrfordd (Founder) at 2026-12-01 17:25:18
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047FC90.cpp --va 0x0047FC90 --bin pc --match 'sub_0047FC90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047FC90
// unit: same source as xb 0x00064510 (sub_00064510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047FC90 (0x00064510, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C12E4;
extern "C" int __cdecl sub_0047E9D0(int, int, int);
extern "C" int __cdecl sub_0047EBA0(int);
extern "C" void __cdecl sub_0047EC10(int);
extern "C" int __cdecl sub_0047F240(int);

void __cdecl sub_0047FC90(void)
{
    int r_eax;

    r_eax = sub_0047EBA0(1);
    if ((unsigned char)r_eax) {
        sub_0047EC10(1);
    }
    r_eax = DAT_007C12E4;
    if ((unsigned char)r_eax) {
        r_eax = sub_0047E9D0((int)&DAT_007C12E4, 1, 1);
        if (!((unsigned char)r_eax)) goto L_41;
        r_eax = sub_0047F240((int)&DAT_007C12E4);
    }
L_41:
    return;
}

// ============================================================================
// [PARTIAL 28/28 B] sub_00483570 (PC 0x00483570) | RRutherrfordd (Founder) at 2026-12-01 17:25:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483570.cpp --va 0x00483570 --bin pc --match 'sub_00483570@Class_00483570' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483570
// what: Returns bit 0 of the flags byte at +0x6C of the entry with the given index in the table of 0x70-byte entries at +0x08.
// how: twin
// unit: same source as xb 0x000C58C0 (xb_000C58C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_00483570
{
    char m_pad00[0x6C];
    unsigned char m_Flag0 : 1;   // +0x6C
    char m_pad6D[3];
};

class Class_00483570
{
public:
    bool sub_00483570(int index);
    char m_pad00[0x08];
    Entry_00483570* m_Field08;   // +0x08
};

bool Class_00483570::sub_00483570(int index)
{
    return m_Field08[index].m_Flag0;
}

// ============================================================================
// [PARTIAL 34/34 B] sub_00483590 (PC 0x00483590) | RRutherrfordd (Founder) at 2026-12-01 17:25:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483590.cpp --va 0x00483590 --bin pc --match 'sub_00483590' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483590
// unit: same source as xb 0x000C58E0 (sub_000C58E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483590 (0x000C58E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483590
{
public:
    bool sub_00483590(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

bool Class_00483590::sub_00483590(int a1)
{
    return *(int*)((a1 * 112) + m_Field08 + 12) != 4;
}

// ============================================================================
// [PARTIAL 26/26 B] sub_004835C0 (PC 0x004835C0) | RRutherrfordd (Founder) at 2026-12-01 17:25:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004835C0.cpp --va 0x004835C0 --bin pc --match 'sub_004835C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004835C0
// unit: same source as xb 0x000C5900 (sub_000C5900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004835C0 (0x000C5900, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004835C0
{
public:
    int sub_004835C0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

int Class_004835C0::sub_004835C0(int a1)
{
    return *(int*)((a1 * 112) + m_Field08 + 12);
}

// ============================================================================
// [PARTIAL 26/26 B] sub_004835E0 (PC 0x004835E0) | RRutherrfordd (Founder) at 2026-12-01 17:25:21
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004835E0.cpp --va 0x004835E0 --bin pc --match 'sub_004835E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004835E0
// unit: same source as xb 0x000C5920 (sub_000C5920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004835E0 (0x000C5920, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004835E0
{
public:
    int sub_004835E0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

int Class_004835E0::sub_004835E0(int a1)
{
    return *(int*)((a1 * 112) + m_Field08 + 16);
}

// ============================================================================
// [PARTIAL 46/46 B] sub_00483620 (PC 0x00483620) | RRutherrfordd (Founder) at 2026-12-01 17:25:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483620.cpp --va 0x00483620 --bin pc --match 'sub_00483620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483620
// unit: same source as xb 0x000C5960 (sub_000C5960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483620 (0x000C5960, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48(int, int);
};

class Class_00483620
{
public:
    void sub_00483620(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_00483620::sub_00483620(int a1, int a2)
{
    ((Object*)*(int*)((a1 * 112) + m_Field08))->vfunc_48(m_Field0C, a2);
}

// ============================================================================
// [PARTIAL 34/34 B] sub_00483650 (PC 0x00483650) | RRutherrfordd (Founder) at 2026-12-01 17:25:23
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483650.cpp --va 0x00483650 --bin pc --match 'sub_00483650' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483650
// unit: same source as xb 0x000C5990 (sub_000C5990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483650 (0x000C5990, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483650
{
public:
    bool sub_00483650(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

bool Class_00483650::sub_00483650(int a1)
{
    return *(int*)((a1 * 112) + m_Field08 + 96) == 11;
}

// ============================================================================
// [PARTIAL 26/26 B] sub_00483680 (PC 0x00483680) | RRutherrfordd (Founder) at 2026-12-01 17:25:24
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483680.cpp --va 0x00483680 --bin pc --match 'sub_00483680' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483680
// unit: same source as xb 0x000C59B0 (sub_000C59B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483680 (0x000C59B0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483680
{
public:
    int sub_00483680(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

int Class_00483680::sub_00483680(int a1)
{
    return *(int*)((a1 * 112) + m_Field08 + 100);
}

// ============================================================================
// [PARTIAL 57/57 B] sub_00483EE0 (PC 0x00483EE0) | RRutherrfordd (Founder) at 2026-12-01 17:25:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483EE0.cpp --va 0x00483EE0 --bin pc --match 'sub_00483EE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483EE0
// unit: same source as xb 0x000C6190 (sub_000C6190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483EE0 (0x000C6190, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483EE0
{
public:
    int sub_00483EE0(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

int Class_00483EE0::sub_00483EE0(int a1)
{
    int r_eax, r_edi, r_edx, r_esi;

    r_edi = 10;
    r_eax = 0;
    r_esi = (int)(&m_Field34);
    do {
        r_edx = *(int*)r_esi;
        if (!r_edx) {
            r_edi = r_eax;
        } else {
            if (r_edx == a1) goto L_31;
        }
        r_eax += 1;
        r_esi += 4;
    } while (r_eax < 10);
    if (r_edi < 10) {
        *(int*)((int)this + (r_edi * 4) + 52) = a1;
    }
L_31:
    return r_eax;
}

// ============================================================================
// [PARTIAL 89/89 B] sub_00483F20 (PC 0x00483F20) | RRutherrfordd (Founder) at 2026-12-01 17:25:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483F20.cpp --va 0x00483F20 --bin pc --match 'sub_00483F20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483F20
// unit: same source as xb 0x000C61D0 (sub_000C61D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000B8690 (Proto 0x000B8690), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00483F20 (Proto 0x000C61D0, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00483F20
{
public:
    int sub_00483F20(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    int m_Field54; // +0x54
    int m_Field58; // +0x58
};

int Class_00483F20::sub_00483F20(int a1)
{
    if (m_Field34 == a1) {
        m_Field34 = 0;
    }
    if (m_Field38 == a1) {
        m_Field38 = 0;
    }
    if (m_Field3C == a1) {
        m_Field3C = 0;
    }
    if (m_Field40 == a1) {
        m_Field40 = 0;
    }
    if (m_Field44 == a1) {
        m_Field44 = 0;
    }
    if (m_Field48 == a1) {
        m_Field48 = 0;
    }
    if (m_Field4C == a1) {
        m_Field4C = 0;
    }
    if (m_Field50 == a1) {
        m_Field50 = 0;
    }
    if (m_Field54 == a1) {
        m_Field54 = 0;
    }
    if (m_Field58 == a1) {
        m_Field58 = 0;
    }
    return a1;
}

// ============================================================================
// [PARTIAL 9/9 B] sub_00483FD0 (PC 0x00483FD0) | RRutherrfordd (Founder) at 2026-12-01 17:25:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00483FD0.cpp --va 0x00483FD0 --bin pc --match 'sub_00483FD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00483FD0
// what: Says whether the pointer at +0x64 is set.
// how: twin
// unit: same source as xb 0x000C6270 (sub_000C6270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00483FD0
{
public:
    int sub_00483FD0();
    char m_pad00[0x64];
    void* m_Field64; // +0x64
};

int Class_00483FD0::sub_00483FD0()
{
    return m_Field64 != 0;
}

// ============================================================================
// [PARTIAL 9/9 B] sub_00484050 (PC 0x00484050) | RRutherrfordd (Founder) at 2026-12-01 17:25:27
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484050.cpp --va 0x00484050 --bin pc --match 'sub_00484050' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484050
// unit: same source as xb 0x000C62F0 (sub_000C62F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484050 (0x000C62F0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484050
{
public:
    bool sub_00484050();
    char m_pad00[0x60];
    int m_Field60; // +0x60
};

bool Class_00484050::sub_00484050()
{
    return !m_Field60;
}

// ============================================================================
// [PARTIAL 36/36 B] sub_00484180 (PC 0x00484180) | RRutherrfordd (Founder) at 2026-12-01 17:25:28
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484180.cpp --va 0x00484180 --bin pc --match 'sub_00484180' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484180
// unit: same source as xb 0x000C6410 (sub_000C6410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484180 (0x000C6410, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484180
{
public:
    int sub_00484180(int a1);
    char m_pad00[0x68];
    int m_Field68; // +0x68
};

int Class_00484180::sub_00484180(int a1)
{
    int r_eax;

    r_eax = m_Field68;
    if (!r_eax) {
        return r_eax;
    }
    r_eax = (a1 * 52) + r_eax + 16;
    return r_eax;
}

// ============================================================================
// [PARTIAL 33/33 B] sub_00484510 (PC 0x00484510) | RRutherrfordd (Founder) at 2026-12-01 17:25:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484510.cpp --va 0x00484510 --bin pc --match 'sub_00484510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484510
// unit: same source as xb 0x000C6700 (sub_000C6700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484510 (0x000C6700, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    int sub_004835C0(int);
};

class Class_00484510
{
public:
    bool sub_00484510(int a1);
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    char m_pad60[0xC];
    int m_Field6C; // +0x6C
};

bool Class_00484510::sub_00484510(int a1)
{
    if (!m_Field6C) {
        if (m_Field5C->sub_004835C0(a1)) goto L_1D;
        return true;
    }
L_1D:
    return false;
}

// ============================================================================
// [PARTIAL 72/72 B] sub_00484990 (PC 0x00484990) | RRutherrfordd (Founder) at 2026-12-01 17:25:30
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484990.cpp --va 0x00484990 --bin pc --match 'sub_00484990' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484990
// unit: same source as xb 0x000C6B40 (sub_000C6B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000B8E90 (Proto 0x000B8E90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00484990 (Proto 0x000C6B40, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_00483C50(int);
    void sub_00483CF0(int, int, int, int);
};

class Class_00484990
{
public:
    void sub_00484990(bool a1, bool a2);
    int sub_00484600();
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
    int m_Field60; // +0x60
    int m_Field64; // +0x64
    char m_pad68[0x8];
    char m_Field70; // +0x70
    char m_Field71; // +0x71
};

void Class_00484990::sub_00484990(bool a1, bool a2)
{
    m_Field70 = a1;
    if (!a2) {
        m_Field5C->sub_00483C50(0);
        m_Field60 = 2;
        m_Field71 = 0;
        m_Field5C->sub_00483CF0(m_Field70, m_Field71, m_Field64, sub_00484600());
    }
}

// ============================================================================
// [PARTIAL 12/12 B] sub_00484D00 (PC 0x00484D00) | RRutherrfordd (Founder) at 2026-12-01 17:25:31
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484D00.cpp --va 0x00484D00 --bin pc --match 'sub_00484D00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484D00
// unit: same source as xb 0x000C6EB0 (sub_000C6EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484D00 (0x000C6EB0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005D9BA0(void);

class Class_00484D00
{
public:
    void sub_00484D00();
    char m_pad00[0x39];
    bool m_Field39; // +0x39
};

void Class_00484D00::sub_00484D00()
{
    int r_eax;

    r_eax = m_Field39;
    if ((unsigned char)r_eax) {
        sub_005D9BA0();
    }
}

// ============================================================================
// [PARTIAL 64/64 B] SaveGameObject::vfunc_00 (PC 0x00484DF0) | RRutherrfordd (Founder) at 2026-12-01 17:25:31
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484DF0.cpp --va 0x00484DF0 --bin pc --match 'vfunc_00@SaveGameObject@@|vfunc_00@SaveGameObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484DF0
// unit: same source as xb 0x000C6FA0 (SaveGameObject::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SaveGameObject::vfunc_00 (0x000C6FA0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_004C0290();
};

struct Object
{
    void sub_0043C710(int);
    void sub_0043C730();
};

extern "C" int DAT_007C198C;
extern "C" void __cdecl sub_0043CE70(int);

class SaveGameObject
{
public:
    virtual void vfunc_00();
    char m_pad04[0x8];
    Field0C m_Field0C; // +0x0C
    char m_pad0D[0xF];
    int m_Field1C; // +0x1C
};

void SaveGameObject::vfunc_00()
{
    int local_4;

    if (m_Field1C) {
        ((Object*)(int)(&local_4))->sub_0043C710(DAT_007C198C);
        sub_0043CE70(m_Field1C);
        m_Field1C = 0;
        ((Object*)(int)(&local_4))->sub_0043C730();
    }
    m_Field0C.sub_004C0290();
}

// ============================================================================
// [PARTIAL 111/111 B] sub_00484EB0 (PC 0x00484EB0) | RRutherrfordd (Founder) at 2026-12-01 17:25:32
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484EB0.cpp --va 0x00484EB0 --bin pc --match 'sub_00484EB0@Class_00484EB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484EB0
// what: Points a save object at the current handler: the profile's own (by its index, never below 0) or, if not, the one given, which must not be null.
// how: twin
// unit: same source as xb 0x000C7010 (xb_000C7010): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

// The save system's current handler list (no type information).
class Class_00483ED0
{
public:
    void sub_00483EE0(void* handler);   // uses the given handler
    void sub_00483F80(void* handler);   // uses the handler found by index
};

struct Class_004F1010
{
    int m_Field00;               // +0x00
    int m_Index;                 // +0x04
};

extern "C" Class_00483ED0* __cdecl sub_00483ED0(void);
extern "C" Class_004F1010* __cdecl sub_004F1010(void);
extern "C" void* __cdecl sub_004F1040(int index);

// A save object (its unit is SaveGameObject.cpp; no type information).
class Class_00484EB0
{
public:
    void sub_00484EB0(void* pHandler, bool current);
    char m_pad00[0x40];
    Class_00483ED0* m_Handlers;  // +0x40
};

void Class_00484EB0::sub_00484EB0(void* pHandler, bool current)
{
    m_Handlers = sub_00483ED0();
    if (current == true)
    {
        int index = sub_004F1010()->m_Index;
        m_Handlers->sub_00483F80(sub_004F1040(index < 0 ? 0 : index));
    }
    else
    {
        GAMEASSERT(NULL != pHandler, SAVEGAMEOBJECT_CPP, 0x1A8);
        m_Handlers->sub_00483EE0(pHandler);
    }
}

// ============================================================================
// [PARTIAL 147/147 B] sub_00484F20 (PC 0x00484F20) | RRutherrfordd (Founder) at 2026-12-01 17:25:33
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00484F20.cpp --va 0x00484F20 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484F20
// what: Picks the heap the save code allocates from: a fixed one, or by name ("Script Event Heap", "Pause-Data-Heap", "Front-end Exotics") from the game's state.
// how: twin
// unit: same source as xb 0x000C7080 (xb_000C7080): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEASSERTMSG(cond, msg, file, line) do { if (!(cond) && sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

// The game state the global 0x4879E8 points to (no type information here).
struct Class_0080AC04
{
    char m_pad00[0x44];
    unsigned int m_Flags;        // +0x44
    char m_pad48[0x12F];
    bool m_Field177;             // +0x177
};

// The object the global 0x49201C points to (no type information here).
class Class_00822C18
{
public:
    bool sub_004F1C80(int a1);
};

extern "C" bool DAT_00822C02;
extern "C" int DAT_007C7B7C;
extern "C" Class_0080AC04* DAT_0080AC04;
extern "C" Class_00822C18* DAT_00822C18;
extern "C" int DAT_007C198C;   // the heap the save code allocates from

extern "C" bool __cdecl sub_004F0820(void);
extern "C" int __cdecl sub_0043CC30(const char* name);   // a heap by its name

void __cdecl sub_00484F20(void)
{
    if (DAT_00822C02)
    {
        DAT_007C198C = DAT_007C7B7C;
    }
    else
    {
        Class_0080AC04* state = DAT_0080AC04;
        if ((state->m_Flags & 0x40) && !state->m_Field177)
        {
            DAT_007C198C = sub_0043CC30("Script Event Heap");
        }
        else if ((state->m_Flags & 0x80) || state->m_Field177)
        {
            if (sub_004F0820())
                DAT_007C198C = sub_0043CC30("Pause-Data-Heap");
            else if (DAT_00822C18->sub_004F1C80(1))
                DAT_007C198C = sub_0043CC30("Front-end Exotics");
            else
                DAT_007C198C = sub_0043CC30("Script Event Heap");
        }
    }
    GAMEASSERTMSG(DAT_007C198C != -1, "COULD NOT OBTAIN VALID ALLOCATOR", SAVEGAMEOBJECT_CPP, 0x1D5);
}

// ============================================================================
// [PARTIAL 45/45 B] sub_00485140 (PC 0x00485140) | RRutherrfordd (Founder) at 2026-12-01 17:25:34
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00485140.cpp --va 0x00485140 --bin pc --match 'sub_00485140' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00485140
// unit: same source as xb 0x000C72C0 (sub_000C72C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00485140 (0x000C72C0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004F1010(void);

class Class_00485140
{
public:
    bool sub_00485140(int a1);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    char m_pad40[0x4];
    int m_Field44; // +0x44
};

bool Class_00485140::sub_00485140(int a1)
{
    if (a1 == 2) {
        if (*(bool*)(sub_004F1010() + 50)) goto L_2A;
    }
    if (!m_Field3C) {
        if (m_Field44) goto L_2A;
        return true;
    }
L_2A:
    return false;
}

// ============================================================================
// [PARTIAL 85/85 B] sub_00485730 (PC 0x00485730) | RRutherrfordd (Founder) at 2026-12-01 17:25:35
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00485730.cpp --va 0x00485730 --bin pc --match 'sub_00485730' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00485730
// unit: same source as xb 0x000C7940 (sub_000C7940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00485730 (0x000C7940, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    int sub_00484060();
    int sub_004840A0(int);
};

struct Object
{
    void sub_005DAAE0();
};

extern "C" int __stdcall sub_005D9BA0(int, int, int, int, int, int, int, int);

class Class_00485730
{
public:
    void sub_00485730(int a1);
    void sub_00485430(int, int, int);
    char m_pad00[0x40];
    Field40* m_Field40; // +0x40
    char m_pad44[0x24];
    int m_Field68; // +0x68
    char m_pad6C[0xA];
    bool m_Field76; // +0x76
};

void Class_00485730::sub_00485730(int a1)
{
    if (!m_Field40->sub_00484060()) {
        if (m_Field40->sub_004840A0(m_Field68)) goto L_49;
        if (!m_Field76) goto L_58;
        ((Object*)sub_005D9BA0(0, a1, 1, 16, 0, 0, 0, 0))->sub_005DAAE0();
        return;
    }
L_49:
    sub_00485430(m_Field68, 0, 1);
L_58:
    ;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_00485790 (PC 0x00485790) | RRutherrfordd (Founder) at 2026-12-01 17:25:36
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00485790.cpp --va 0x00485790 --bin pc --match 'sub_00485790' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00485790
// unit: same source as xb 0x000C79A0 (sub_000C79A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00485790 (0x000C79A0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00485790
{
public:
    void sub_00485790(int a1, int a2);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    bool m_Field28; // +0x28
};

void Class_00485790::sub_00485790(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field28;
    if (!((unsigned char)r_eax)) {
        r_eax = a1;
        m_Field20 = a1;
        m_Field24 = a2;
        m_Field28 = true;
    }
    return;
}

// ============================================================================
// [PARTIAL 313/313 B] SaveGameObject::vfunc_01 (PC 0x00485A60) | RRutherrfordd (Founder) at 2026-12-01 17:25:37
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00485A60.cpp --va 0x00485A60 --bin pc --match 'vfunc_01@SaveGameObject' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00485A60
// what: Reads the save table back from a buffer: the count, the table, then each entry's text, set on its object by a script line.
// how: twin
// unit: same source as xb 0x000C7BA0 (xb_000C7BA0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEASSERTMSG(cond, msg, file, line) do { if (!(cond) && sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
#pragma intrinsic(memcpy)

// An object that can be saved (no type information here).
struct Class_0002ABF0
{
    int m_Field00;               // +0x00
    int m_Key;                   // +0x04
};

// Builds a text from a format (0x9A2B0) and runs a script line (0x702E0).
extern "C" const char* __cdecl sub_004C0D70(const char* format, ...);
extern "C" void __cdecl sub_004922D0(const char* script, int a2, int a3, int a4, int a5);

// The text of a save value (0x2ABF0).
extern "C" const char* __cdecl sub_0002ABF0(Class_0002ABF0* object);

// SaveGameObject and its bases, by the game's run-time type information: GameSetObject at +0x00 (0x30 bytes),
// SaveGameHandler at +0x30 (its own three-slot vtable), 0x54 bytes in all. Shared by the SaveGameObject.cpp files.
class GameSetObject
{
public:
    virtual void GameSetObject_vfunc_00();   // named apart from SaveGameHandler's slot 0, which the code calls
    char m_pad04[0x0C];
    int m_Field10;                   // +0x10
    char m_pad14[0x1C];
};

class SaveGameHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(char* buffer);   // reads the saved table back
    virtual void vfunc_02(char* buffer);   // writes the table out
    int m_Field04;                   // +0x34 of SaveGameObject
    int m_Field08;                   // +0x38
};

class SaveGameObject : public GameSetObject, public SaveGameHandler
{
public:
    // One row of the save table: 0x11 bytes.
    struct Entry
    {
        char m_Name[0x10];           // +0x00
        signed char m_Length;        // +0x10
    };

    // The collected objects: a growing array (16 bytes; its constructor is 0x997E0).
    struct List
    {
        void sub_000999A0();         // frees the array
        void sub_00099880(short capacity);   // makes room
        Class_0002ABF0** m_Items;    // +0x00
        int m_Heap;                  // +0x04: the heap it allocates from (-1: the current one)
        short m_Count;               // +0x08
        short m_Capacity;            // +0x0A
        short m_Grow;                // +0x0C
        short m_Field0E;             // +0x0E
    };

    virtual void vfunc_01(char* buffer);
    virtual void vfunc_02(char* buffer);
    bool sub_0002C6B0(List* list);   // collects the objects to save
    bool sub_000C8790(bool collect);

    List m_List;                     // +0x3C
    Entry* m_Table;                  // +0x4C: 0x15E rows
    int m_Count;                     // +0x50
};

void SaveGameObject::vfunc_01(char* buffer)
{
    GAMEASSERTMSG(m_Table != NULL, "SAVE TABLE IS NULL", SAVEGAMEOBJECT_CPP, 0xC4);
    m_Count = *(int*)buffer;
    buffer += 4;
    memcpy(m_Table, buffer, 0x15E * sizeof(Entry));
    buffer += 0x15E * sizeof(Entry);
    GAMEASSERTMSG(m_Count < 0x15E, "INVALID BUFFER COUNT: INCREASE!!!", SAVEGAMEOBJECT_CPP, 0xD4);
    for (int i = 0; i < m_Count; i++)
    {
        int length = m_Table[i].m_Length;
        GAMEASSERTMSG(length > 0 && length < 0x20, "OFFSET ISSUES?", SAVEGAMEOBJECT_CPP, 0xD8);
        char text[0x20];
        int id = m_Field10;
        memcpy(text, buffer, length);
        text[length] = 0;
        sub_004922D0(sub_004C0D70("SGS_SetData( %i, \"%s\", \"%s\" );", id, m_Table[i].m_Name, text), 0, 0, 0, -1);
        buffer += 0x20;
    }
}

// ============================================================================
// [PARTIAL 72/72 B] sub_00486400 (PC 0x00486400) | RRutherrfordd (Founder) at 2026-12-01 17:25:37
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00486400.cpp --va 0x00486400 --bin pc --match 'sub_00486400' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00486400
// unit: same source as xb 0x000C8580 (sub_000C8580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00486400 (0x000C8580, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    int sub_00484080();
};

extern "C" int __cdecl sub_004F06B0(void);

class Class_00486400
{
public:
    void sub_00486400(int a1);
    void sub_00484F20();
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
    int m_Field44; // +0x44
    char m_pad48[0x20];
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
};

void Class_00486400::sub_00486400(int a1)
{
    int r_eax;

    r_eax = sub_004F06B0();
    if (!((unsigned char)r_eax)) {
        sub_00484F20();
        r_eax = m_Field40->sub_00484080();
        if (a1 >= r_eax) goto L_46;
        if (a1 < 0) goto L_46;
        r_eax = m_Field3C;
        if (r_eax) goto L_46;
        r_eax = m_Field44;
        if (r_eax) goto L_46;
        m_Field68 = a1;
        m_Field6C = 0;
        m_Field3C = 7;
    }
L_46:
    return;
}

// ============================================================================
// [PARTIAL 79/79 B] sub_00486450 (PC 0x00486450) | RRutherrfordd (Founder) at 2026-12-01 17:25:38
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00486450.cpp --va 0x00486450 --bin pc --match 'sub_00486450' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00486450
// unit: same source as xb 0x000C85D0 (sub_000C85D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00486450 (0x000C85D0, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    int sub_00484080();
};

struct Object
{
    void sub_005DACC0();
};

extern "C" int __stdcall sub_005D9BA0(int);

class Class_00486450
{
public:
    int sub_00486450(int a1, int a2, int a3);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
    int m_Field44; // +0x44
    char m_pad48[0x20];
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
};

int Class_00486450::sub_00486450(int a1, int a2, int a3)
{
    int r_eax;

    r_eax = sub_005D9BA0(1);
    ((Object*)r_eax)->sub_005DACC0();
    r_eax = m_Field40->sub_00484080();
    if (a2 < r_eax) {
        if (a2 < 0) goto L_4D;
        r_eax = a3;
        if (a3 >= 4) goto L_4D;
        if (a3 < 0) goto L_4D;
        if (m_Field3C) goto L_4D;
        if (m_Field44) goto L_4D;
        m_Field68 = a2;
        m_Field6C = a3;
        m_Field3C = 13;
    }
L_4D:
    return r_eax;
}

// ============================================================================
// [PARTIAL 316/316 B] SaveGameObject::vfunc_02 (PC 0x004864C0) | RRutherrfordd (Founder) at 2026-12-01 17:25:39
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004864C0.cpp --va 0x004864C0 --bin pc --match 'vfunc_02@SaveGameObject' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004864C0
// what: Writes the save table into a buffer: the count, the whole table, then each entry's data string in a 32-byte slot; then slot 0.
// how: twin
// unit: same source as xb 0x000C8650 (xb_000C8650): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEASSERTMSG(cond, msg, file, line) do { if (!(cond) && sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
extern "C" unsigned int strlen(const char* s);
#pragma intrinsic(memcpy, strlen)

// An object that can be saved (no type information here).
struct Class_00443950
{
    int m_Field00;               // +0x00
    int m_Key;                   // +0x04
};

// The text of a save value (0x2ABF0).
extern "C" const char* __cdecl sub_00443950(Class_00443950* object);

// SaveGameObject and its bases, by the game's run-time type information: GameSetObject at +0x00 (0x30 bytes),
// SaveGameHandler at +0x30 (its own three-slot vtable), 0x54 bytes in all. Shared by the SaveGameObject.cpp files.
class GameSetObject
{
public:
    virtual void GameSetObject_vfunc_00();   // named apart from SaveGameHandler's slot 0, which the code calls
    char m_pad04[0x0C];
    int m_Field10;                   // +0x10
    char m_pad14[0x1C];
};

class SaveGameHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(char* buffer);   // reads the saved table back
    virtual void vfunc_02(char* buffer);   // writes the table out
    int m_Field04;                   // +0x34 of SaveGameObject
    int m_Field08;                   // +0x38
};

class SaveGameObject : public GameSetObject, public SaveGameHandler
{
public:
    // One row of the save table: 0x11 bytes.
    struct Entry
    {
        char m_Name[0x10];           // +0x00
        signed char m_Length;        // +0x10
    };

    // The collected objects: a growing array (16 bytes; its constructor is 0x997E0).
    struct List
    {
        void sub_000999A0();         // frees the array
        void sub_00099880(short capacity);   // makes room
        Class_00443950** m_Items;    // +0x00
        int m_Heap;                  // +0x04: the heap it allocates from (-1: the current one)
        short m_Count;               // +0x08
        short m_Capacity;            // +0x0A
        short m_Grow;                // +0x0C
        short m_Field0E;             // +0x0E
    };

    virtual void vfunc_01(char* buffer);
    virtual void vfunc_02(char* buffer);
    bool sub_0002C6B0(List* list);   // collects the objects to save
    bool sub_000C8790(bool collect);

    List m_List;                     // +0x3C
    Entry* m_Table;                  // +0x4C: 0x15E rows
    int m_Count;                     // +0x50
};

void SaveGameObject::vfunc_02(char* buffer)
{
    GAMEASSERTMSG(m_Table != NULL, "SAVE TABLE IS NULL", SAVEGAMEOBJECT_CPP, 0xF8);
    GAMEASSERTMSG(m_Count < 0x15E, "INVALID BUFFER COUNT: INCREASE!!!", SAVEGAMEOBJECT_CPP, 0xF9);
    *(int*)buffer = m_Count;
    buffer += 4;
    memcpy(buffer, m_Table, 0x15E * sizeof(Entry));
    buffer += 0x15E * sizeof(Entry);
    char* cursor = buffer;
    for (int i = 0; i < m_Count; i++)
    {
        int length = m_Table[i].m_Length;
        GAMEASSERTMSG(length > 0 && length < 0x20, "OFFSET ISSUES?", SAVEGAMEOBJECT_CPP, 0x10B);
        if (length > 0)
        {
            const char* data = sub_00443950(m_List.m_Items[(short)i]);
            int dataLength = strlen(data);
            GAMEASSERTMSG(dataLength > 0 && dataLength < 0x20, "DATA LENGTH EXCEEDS BOUNDS", SAVEGAMEOBJECT_CPP, 0x114);
            memcpy(cursor, data, length);
            cursor += 0x20;
        }
    }
    vfunc_00();
}

// ============================================================================
// [PARTIAL 355/355 B] sub_00486600 (PC 0x00486600) | RRutherrfordd (Founder) at 2026-12-01 17:25:40
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00486600.cpp --va 0x00486600 --bin pc --match 'sub_00486600@SaveGameObject' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00486600
// what: Makes the save table: a zeroed 0x15E-row block, then (when asked) one row per collected object with its key name and the length of its value text.
// how: twin
// unit: same source as xb 0x000C8790 (xb_000C8790): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEASSERTMSG(cond, msg, file, line) do { if (!(cond) && sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

extern "C" void* memset(void* dst, int value, unsigned int size);
extern "C" unsigned int strlen(const char* s);
#pragma intrinsic(memset, strlen)

extern "C" void* __cdecl AllocateInHeap(unsigned int size, int heap);        // 0x275B0
extern "C" const char* __cdecl KeyToStxString(int key);                     // 0x766D0
extern "C" void __cdecl sub_006DE9B0(char* dst, const char* src, int size);  // copies a string, at most size bytes
extern "C" int DAT_007C198C;   // the heap the save code allocates from (set by 0xC7080)

// An object that can be saved (no type information here).
struct Class_00443950
{
    int m_Field00;               // +0x00
    int m_Key;                   // +0x04
};

// The text of a save value (0x2ABF0).
extern "C" const char* __cdecl sub_00443950(Class_00443950* object);

// SaveGameObject and its bases, by the game's run-time type information: GameSetObject at +0x00 (0x30 bytes),
// SaveGameHandler at +0x30 (its own three-slot vtable), 0x54 bytes in all. Shared by the SaveGameObject.cpp files.
class GameSetObject
{
public:
    virtual void GameSetObject_vfunc_00();   // named apart from SaveGameHandler's slot 0, which the code calls
    char m_pad04[0x0C];
    int m_Field10;                   // +0x10
    char m_pad14[0x1C];
};

class SaveGameHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(char* buffer);   // reads the saved table back
    virtual void vfunc_02(char* buffer);   // writes the table out
    int m_Field04;                   // +0x34 of SaveGameObject
    int m_Field08;                   // +0x38
};

class SaveGameObject : public GameSetObject, public SaveGameHandler
{
public:
    // One row of the save table: 0x11 bytes.
    struct Entry
    {
        char m_Name[0x10];           // +0x00
        signed char m_Length;        // +0x10
    };

    // The collected objects: a growing array (16 bytes; its constructor is 0x997E0).
    struct List
    {
        void sub_000999A0();         // frees the array
        void sub_00099880(short capacity);   // makes room
        Class_00443950** m_Items;    // +0x00
        int m_Heap;                  // +0x04: the heap it allocates from (-1: the current one)
        short m_Count;               // +0x08
        short m_Capacity;            // +0x0A
        short m_Grow;                // +0x0C
        short m_Field0E;             // +0x0E
    };

    virtual void vfunc_01(char* buffer);
    virtual void vfunc_02(char* buffer);
    bool sub_004454E0(List* list);   // collects the objects to save
    bool sub_00486600(bool collect);

    List m_List;                     // +0x3C
    Entry* m_Table;                  // +0x4C: 0x15E rows
    int m_Count;                     // +0x50
};

bool SaveGameObject::sub_00486600(bool collect)
{
    m_Count = 0;
    m_Table = (Entry*)AllocateInHeap(0x15E * sizeof(Entry), DAT_007C198C);
    memset(m_Table, 0, 0x15E * sizeof(Entry));
    if (collect)
    {
        if (sub_004454E0(&m_List))
        {
            m_Count = m_List.m_Count;
            GAMEASSERTMSG(m_Count <= 0x15E, "ENTRY COUNTS DON'T MATCH: INCREASE TEMP_BUFFER_SIZE!!!", SAVEGAMEOBJECT_CPP, 0x13C);
            for (unsigned int i = 0; i < (unsigned int)m_Count; i++)
            {
                Class_00443950* object = m_List.m_Items[(short)i];
                const char* name = KeyToStxString(object->m_Key);
                GAMEASSERTMSG(strlen(name) < 0x10, "BAD NAME SIZE", SAVEGAMEOBJECT_CPP, 0x146);
                sub_006DE9B0(m_Table[i].m_Name, name, 0x10);
                int length = strlen(sub_00443950(object));
                GAMEASSERTMSG(length > 0 && length < 0x20, "BAD STRING SIZE", SAVEGAMEOBJECT_CPP, 0x14D);
                m_Table[i].m_Length = (signed char)length;
            }
        }
        else
        {
            return false;
        }
    }
    return true;
}

// ============================================================================
// [PARTIAL 82/82 B] sub_00486D10 (PC 0x00486D10) | RRutherrfordd (Founder) at 2026-12-01 17:25:41
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00486D10.cpp --va 0x00486D10 --bin pc --match 'sub_00486D10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00486D10
// unit: same source as xb 0x000C8EA0 (sub_000C8EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00486D10 (0x000C8EA0, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field40
{
    bool sub_00484050();
    bool sub_00484510(int);
    void sub_00484920();
    void sub_00484990(int, int);
};

class Class_00486D10
{
public:
    void sub_00486D10(int a1);
    int sub_00486930(int);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    Field40* m_Field40; // +0x40
    int m_Field44; // +0x44
    char m_pad48[0x20];
    int m_Field68; // +0x68
};

void Class_00486D10::sub_00486D10(int a1)
{
    if (m_Field40->sub_00484510(m_Field68)) {
        if (!m_Field40->sub_00484050()) goto L_4F;
        if (!m_Field44) {
            m_Field44 = sub_00486930(0);
        }
        m_Field40->sub_00484920();
        m_Field40->sub_00484990(m_Field68, 0);
    }
    m_Field3C = 9;
L_4F:
    ;
}

// ============================================================================
// [PARTIAL 30/30 B] sub_0048A300 (PC 0x0048A300) | RRutherrfordd (Founder) at 2026-12-01 17:25:41
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048A300.cpp --va 0x0048A300 --bin pc --match 'sub_0048A300' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048A300
// unit: same source as xb 0x00068E20 (sub_00068E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048A300 (0x00068E20, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_0048A300(int a1, int a2)
{
    int r_ecx, r_esi;
    bool t1;

    r_ecx = a2;
    r_esi = a1;
    r_esi -= a2;
    do {
        t1 = *(bool*)r_ecx;
        *(bool*)(r_esi + r_ecx) = *(bool*)r_ecx;
        r_ecx += 1;
    } while (t1);
    return a1;
}

// ============================================================================
// [PARTIAL 59/59 B] BreakStmtNode::vfunc_00 (PC 0x0048D2D0) | RRutherrfordd (Founder) at 2026-12-01 17:25:42
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048D2D0.cpp --va 0x0048D2D0 --bin pc --match 'vfunc_00@BreakStmtNode@@|vfunc_00@BreakStmtNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048D2D0
// unit: same source as xb 0x0006BE00 (BreakStmtNode::vfunc_00): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" char DAT_00739D9C[];
extern "C" unsigned char DAT_0081517C;
extern "C" int DAT_00815178;
extern "C" void __cdecl sub_005E1BB0(int level, const char* message, int a3, int a4);

class BreakStmtNode
{
public:
    virtual int vfunc_00(int a1);

    int m_04;
    int m_08;
    int m_0C;
};

// Script break statement: inside a loop it counts itself (when counting is on) and returns 2;
// outside one it reports an error (with two of the node's fields) and returns 0.
int BreakStmtNode::vfunc_00(int a1)
{
    if (a1) {
        if (DAT_0081517C)
            DAT_00815178++;
        return 2;
    }
    sub_005E1BB0(0, DAT_00739D9C, m_08, m_0C);
    return 0;
}

// ============================================================================
// [PARTIAL 59/59 B] ContinueStmtNode::vfunc_00 (PC 0x0048D390) | RRutherrfordd (Founder) at 2026-12-01 17:25:43
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048D390.cpp --va 0x0048D390 --bin pc --match 'vfunc_00@ContinueStmtNode@@|vfunc_00@ContinueStmtNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048D390
// unit: same source as xb 0x0006BEB0 (ContinueStmtNode::vfunc_00): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as BreakStmtNode::vfunc_00 (0x0006BE00), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" char DAT_00739DC8[];
extern "C" unsigned char DAT_0081517C;
extern "C" int DAT_00815178;
extern "C" void __cdecl sub_005E1BB0(int level, const char* message, int a3, int a4);

class ContinueStmtNode
{
public:
    virtual int vfunc_00(int a1);

    int m_04;
    int m_08;
    int m_0C;
};

// Script break statement: inside a loop it counts itself (when counting is on) and returns 2;
// outside one it reports an error (with two of the node's fields) and returns 0.
int ContinueStmtNode::vfunc_00(int a1)
{
    if (a1) {
        if (DAT_0081517C)
            DAT_00815178++;
        return 2;
    }
    sub_005E1BB0(0, DAT_00739DC8, m_08, m_0C);
    return 0;
}

// ============================================================================
// [PARTIAL 29/29 B] IntUnaryExprNode::vfunc_00 (PC 0x0048D450) | RRutherrfordd (Founder) at 2026-12-01 17:25:44
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048D450.cpp --va 0x0048D450 --bin pc --match 'vfunc_00@IntUnaryExprNode@@|vfunc_00@IntUnaryExprNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048D450
// unit: same source as xb 0x0006BF60 (IntUnaryExprNode::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// IntUnaryExprNode::vfunc_00 (0x0006BF60, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00815178;
extern "C" bool DAT_0081517C;

class IntUnaryExprNode
{
public:
    virtual void vfunc_00(int a1);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
};

void IntUnaryExprNode::vfunc_00(int a1)
{
    if (DAT_0081517C) {
        DAT_00815178 += 1;
    }
    a1 = 0;
    vfunc_03(a1);
}

// ============================================================================
// [PARTIAL 29/29 B] FloatUnaryExprNode::vfunc_03 (PC 0x0048E2B0) | RRutherrfordd (Founder) at 2026-12-01 17:25:45
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048E2B0.cpp --va 0x0048E2B0 --bin pc --match 'vfunc_03@FloatUnaryExprNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048E2B0
// what: Asks slot 3 of the node at +0x14 (with 2) for a size and adds 1 when its own argument is 2, otherwise 2.
// how: twin
// unit: same source as xb 0x0006CD30 (xb_0006CD30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Node_0048E2B0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int type);   // +0x0C
};

class FloatUnaryExprNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int type);
    char m_pad04[0x10];
    Node_0048E2B0* m_Field14;    // +0x14
};

int FloatUnaryExprNode::vfunc_03(int type)
{
    int size = m_Field14->vfunc_03(2);
    if (type != 2) {
        return size + 2;
    }
    return size + 1;
}

// ============================================================================
// [PARTIAL 115/115 B] FuncCallExprNode::vfunc_03 (PC 0x0048FD40) | RRutherrfordd (Founder) at 2026-12-01 17:25:45
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048FD40.cpp --va 0x0048FD40 --bin pc --match 'vfunc_03@FuncCallExprNode@@|vfunc_03@FuncCallExprNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048FD40
// unit: same source as xb 0x0006E600 (FuncCallExprNode::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FuncCallExprNode::vfunc_03 (Proto 0x00064330), which was matched first;
// its addresses and names were swapped for this function's.
// FuncCallExprNode::vfunc_03 (Proto 0x0006E600, 124 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
    void sub_0048F890(int, int, int);
};

extern "C" Object DAT_00815068;
extern "C" int __cdecl sub_00498A00(int);

class FuncCallExprNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1);
};

int FuncCallExprNode::vfunc_03(int a1)
{
    int r_edi, r_esi, t1, t4, t8;

    r_edi = 0;
    r_esi = (int)this;
    if (a1 != 3) {
        r_edi = 1;
    }
    t1 = *(int*)(r_esi + 16);
    if (*(int*)(r_esi + 16)) {
        DAT_00815068.sub_0048F890(sub_00498A00(t1), 1, 0);
    }
    t4 = *(int*)(r_esi + 20);
    if (*(int*)(r_esi + 20)) {
        DAT_00815068.sub_0048F890(sub_00498A00(t4), 1, 0);
    }
    r_esi = *(int*)(r_esi + 24);
    if (r_esi) {
        do {
            t8 = ((Object*)r_esi)->vfunc_03(3);
            r_esi = *(int*)(r_esi + 4);
            r_edi = r_edi + t8 + 1;
        } while (r_esi);
    }
    return r_edi + 7;
}

// ============================================================================
// [PARTIAL 23/23 B] ObjectDeclNode::vfunc_03 (PC 0x0048FFF0) | RRutherrfordd (Founder) at 2026-12-01 17:25:46
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048FFF0.cpp --va 0x0048FFF0 --bin pc --match 'vfunc_03@ObjectDeclNode@@|vfunc_03@ObjectDeclNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048FFF0
// unit: same source as xb 0x0006E8B0 (ObjectDeclNode::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ObjectDeclNode::vfunc_03 (0x0006E8B0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_0048FF30(int);

class ObjectDeclNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1);
};

int ObjectDeclNode::vfunc_03(int a1)
{
    int r_eax;

    r_eax = sub_0048FF30(1);
    r_eax += 3;
    if (a1 != 1) {
        r_eax += 1;
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 62/62 B] sub_00491800 (PC 0x00491800) | RRutherrfordd (Founder) at 2026-12-01 17:25:47
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00491800.cpp --va 0x00491800 --bin pc --match 'sub_00491800' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00491800
// unit: same source as xb 0x0006F8D0 (sub_0006F8D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00491800 (0x0006F8D0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00815E90[];
extern "C" int DAT_00816690;

int __cdecl sub_00491800(int a1, int a2, int a3, int a4, int a5)
{
    int t1;

    t1 = ((int)DAT_00815E90) + ((DAT_00816690 + (DAT_00816690 * 4)) * 4);
    DAT_00816690 = DAT_00816690 + 1;
    *(int*)t1 = a1;
    *(int*)(t1 + 4) = a2;
    *(int*)(t1 + 8) = a3;
    *(int*)(t1 + 12) = a4;
    *(unsigned short*)(t1 + 16) = (unsigned short)a5;
    return t1;
}

// ============================================================================
// [PARTIAL 33/33 B] sub_00492080 (PC 0x00492080) | RRutherrfordd (Founder) at 2026-12-01 17:25:48
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00492080.cpp --va 0x00492080 --bin pc --match 'sub_00492080' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00492080
// unit: same source as xb 0x00070090 (sub_00070090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00492080 (0x00070090, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00491F50(int);
extern "C" bool __cdecl sub_004C05C0(int);

bool __cdecl sub_00492080(int a1, bool a2)
{
    int t1;

    t1 = sub_00491F50(a1);
    if (*(bool*)t1) {
        return sub_004C05C0(t1);
    }
    return a2;
}

// ============================================================================
// [PARTIAL 52/52 B] sub_00494330 (PC 0x00494330) | RRutherrfordd (Founder) at 2026-12-01 17:25:49
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00494330.cpp --va 0x00494330 --bin pc --match 'sub_00494330' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00494330
// unit: same source as xb 0x000720B0 (sub_000720B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00494330 (0x000720B0, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004940B0();
    void sub_004940F0();
};

extern "C" int DAT_007C255C;
extern "C" char DAT_00816F48[];

void __cdecl sub_00494330(void)
{
    ((Object*)((DAT_007C255C + (DAT_007C255C * 8)) << 5) + (int)DAT_00816F48)->sub_004940B0();
    ((Object*)((DAT_007C255C + (DAT_007C255C * 8)) << 5) + (int)DAT_00816F48)->sub_004940F0();
    DAT_007C255C -= 1;
}

// ============================================================================
// [PARTIAL 40/40 B] sub_00494550 (PC 0x00494550) | RRutherrfordd (Founder) at 2026-12-01 17:25:49
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00494550.cpp --va 0x00494550 --bin pc --match 'sub_00494550' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00494550
// unit: same source as xb 0x00072230 (sub_00072230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00067A90 (Proto 0x00067A90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00494550 (Proto 0x00072230, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

extern "C" int DAT_00816F30;
extern "C" void __cdecl sub_004944F0(void);

class Class_00494550
{
public:
    void sub_00494550();
    char m_pad00[0x18];
    int m_Field18; // +0x18
    char m_pad1C[0x8];
    unsigned short m_Field24; // +0x24
};

void Class_00494550::sub_00494550()
{
    m_Field24 -= 1;
    if (!m_Field24) {
        if (m_Field18) goto L_25;
        sub_004944F0();
        ((Object*)DAT_00816F30)->vfunc_05((int)this);
    }
L_25:
    ;
}

// ============================================================================
// [PARTIAL 80/80 B] sub_00495630 (PC 0x00495630) | RRutherrfordd (Founder) at 2026-12-01 17:25:50
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00495630.cpp --va 0x00495630 --bin pc --match 'sub_00495630' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00495630
// unit: same source as xb 0x000733B0 (sub_000733B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00495630 (0x000733B0, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00495630
{
public:
    int sub_00495630(int a1);
};

int Class_00495630::sub_00495630(int a1)
{
    int r_eax, r_ecx, r_edi, r_edx, r_esi;

    r_ecx = (int)this;
    if (this) {
        r_edi = a1;
        do {
            r_edx = *(short*)(r_ecx + 12);
            r_eax = 0;
            if (r_edx > 0) {
                r_esi = *(int*)(r_ecx + 4);
                do {
                    if (*(int*)((((short)((unsigned short)r_eax)) << 4) + r_esi) == r_edi) goto L_3F;
                    r_eax += 1;
                } while (r_eax < r_edx);
            }
            r_ecx = *(int*)(r_ecx + 36);
        } while (r_ecx);
    }
    r_eax = 0;
    return r_eax;
L_3F:
    r_edx = *(int*)(r_ecx + 4);
    r_eax = (short)((unsigned short)r_eax);
    r_eax <<= 4;
    r_eax += r_edx;
    return r_eax;
}

// ============================================================================
// [PARTIAL 85/85 B] sub_00495680 (PC 0x00495680) | RRutherrfordd (Founder) at 2026-12-01 17:25:51
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00495680.cpp --va 0x00495680 --bin pc --match 'sub_00495680' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00495680
// what: Adds an object to the 127-bucket table its name key picks (clearing the table first the first time).
// how: twin
// unit: same source as xb 0x00073400 (sub_00073400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00495680 (0x00073400, 85 bytes)

#include <string.h>

extern "C" bool DAT_007C257C;                   // the table still has to be cleared
extern "C" struct Entry_00495680* DAT_008193C0[127];
extern "C" unsigned int __cdecl sub_00498B10(int, int);

struct Entry_00495680
{
    char m_pad00[0x14];
    int m_Name;                                 // +0x14
    unsigned int m_Key;                         // +0x18
    Entry_00495680* m_Next;                     // +0x1C
};

void __cdecl sub_00495680(Entry_00495680* e)
{
    if (DAT_007C257C) {
        DAT_007C257C = false;
        memset(DAT_008193C0, 0, sizeof(DAT_008193C0));
    }
    e->m_Key = sub_00498B10(e->m_Name, 0);
    short bucket = (short)(e->m_Key % 127);
    e->m_Next = DAT_008193C0[bucket];
    DAT_008193C0[bucket] = e;
}

// ============================================================================
// [PARTIAL 68/68 B] sub_00495780 (PC 0x00495780) | RRutherrfordd (Founder) at 2026-12-01 17:25:52
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00495780.cpp --va 0x00495780 --bin pc --match 'sub_00495780' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00495780
// unit: same source as xb 0x00073500 (sub_00073500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00495780 (0x00073500, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C04D0(int);
};

extern "C" void __cdecl sub_00495780(int, int);

void __cdecl sub_00495780(int a1, int a2)
{
    int r_edi, r_esi, t1;

    t1 = *(int*)(a1 + 36);
    if (*(int*)(a1 + 36)) {
        sub_00495780(t1, a2);
    }
    r_edi = *(short*)(a1 + 12);
    r_esi = 0;
    if (r_edi > 0) {
        do {
            ((Object*)a2)->sub_004C04D0((((short)((unsigned short)r_esi)) << 4) + *(int*)(a1 + 4));
            r_esi += 1;
        } while (r_esi < r_edi);
    }
}

// ============================================================================
// [PARTIAL 29/29 B] MemStream::vfunc_03 (PC 0x004979B0) | RRutherrfordd (Founder) at 2026-12-01 17:25:53
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004979B0.cpp --va 0x004979B0 --bin pc --match 'vfunc_03@MemStream@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004979B0
// what: Says whether any of the given mask bits is set in the flags at +0x10 (bit 2 counted as always set); false when the state at +0x04 is 4.
// how: twin
// unit: same source as xb 0x000756F0 (xb_000756F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class MemStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03(unsigned int mask);
    int m_Field04;               // +0x04
    char m_pad08[0x08];
    unsigned int m_Field10;      // +0x10
};

bool MemStream::vfunc_03(unsigned int mask)
{
    if (m_Field04 == 4) {
        return false;
    }
    return ((m_Field10 | 4) & mask) != 0;
}

// ============================================================================
// [PARTIAL 31/31 B] sub_00497BC0 (PC 0x00497BC0) | RRutherrfordd (Founder) at 2026-12-01 17:25:53
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00497BC0.cpp --va 0x00497BC0 --bin pc --match 'sub_00497BC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00497BC0
// unit: same source as xb 0x00075920 (sub_00075920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00497BC0 (0x00075920, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081A660;
extern "C" int DAT_0081A668;

int __cdecl sub_00497BC0(void)
{
    int r_eax, t1;

    r_eax = DAT_0081A668;
    r_eax = *(char*)(DAT_0081A660 + r_eax);
    t1 = DAT_0081A660;
    if (r_eax) {
        DAT_0081A660 = t1 + 1;
        return r_eax;
    }
    r_eax |= -1;
    return r_eax;
}

// ============================================================================
// [PARTIAL 54/54 B] sub_00497BE0 (PC 0x00497BE0) | RRutherrfordd (Founder) at 2026-12-01 17:25:54
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00497BE0.cpp --va 0x00497BE0 --bin pc --match 'sub_00497BE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00497BE0
// unit: same source as xb 0x00075940 (sub_00075940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00497BE0 (0x00075940, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008195CC;
extern "C" bool DAT_008195D0;
extern "C" bool DAT_0081B678;
extern "C" int DAT_0081C698;
extern "C" int __cdecl sub_00498B10(int, int);

int __cdecl sub_00497BE0(void)
{
    *(bool*)(((int)&DAT_0081B678) + DAT_0081C698) = false;
    DAT_008195CC = sub_00498B10((int)&DAT_0081B678, 0);
    DAT_008195D0 = DAT_0081B678 == 36;
    return 283;
}

// ============================================================================
// [PARTIAL 29/29 B] sub_00498B80 (PC 0x00498B80) | RRutherrfordd (Founder) at 2026-12-01 17:25:55
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00498B80.cpp --va 0x00498B80 --bin pc --match 'sub_00498B80@Class_00498B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00498B80
// what: Returns the address of the entry this 16-bit index names (base at 0x480AE4, entry size at 0x480AE0); 0 for the index 0xFFFF.
// how: twin
// unit: same source as xb 0x00076850 (xb_00076850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int DAT_0081C6B8;     // the size of one entry
extern "C" int DAT_0081C6BC;     // the address of the first entry

class Class_00498B80
{
public:
    int sub_00498B80();
    unsigned short m_Field00;    // +0x00
};

int Class_00498B80::sub_00498B80()
{
    unsigned short index = m_Field00;
    if (index == 0xFFFF) {
        return 0;
    }
    return DAT_0081C6BC + index * DAT_0081C6B8;
}

// ============================================================================
// [PARTIAL 53/53 B] sub_004990B0 (PC 0x004990B0) | RRutherrfordd (Founder) at 2026-12-01 17:25:56
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004990B0.cpp --va 0x004990B0 --bin pc --match 'sub_004990B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004990B0
// unit: same source as xb 0x00076DB0 (sub_00076DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004990B0 (0x00076DB0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00498E00(int, int);
};

extern "C" int DAT_0081C6A8;
extern "C" int DAT_0081C6AC;
extern "C" bool DAT_0081C6B0;

void __cdecl sub_004990B0(int a1, int a2)
{
    if (DAT_0081C6B0) {
        ((Object*)DAT_0081C6AC)->sub_00498E00(a1, a2);
        return;
    }
    ((Object*)DAT_0081C6A8)->sub_00498E00(a1, a2);
}

// ============================================================================
// [PARTIAL 146/146 B] sub_00499280 (PC 0x00499280) | RRutherrfordd (Founder) at 2026-12-01 17:25:57
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00499280.cpp --va 0x00499280 --bin pc --match '?$_Rotate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00499280
// what: Rotates a range of 4-byte elements so the middle one becomes the first (standard library helper).
// how: twin
// unit: same source as xb 0x000C4380 (sub_000C4380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

#include <algorithm>

// The rotated elements are 4 bytes wide; what they point to is not known yet.
class Class_00499280;

// std::_Rotate for random-access iterators, instantiated for an array of Class_00499280 pointers.
template void std::_Rotate<Class_00499280 **, int, Class_00499280 *>(Class_00499280 **, Class_00499280 **, Class_00499280 **, int *, Class_00499280 **);

// ============================================================================
// [PARTIAL 58/58 B] sub_004995B0 (PC 0x004995B0) | RRutherrfordd (Founder) at 2026-12-01 17:25:58
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004995B0.cpp --va 0x004995B0 --bin pc --match 'sub_004995B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004995B0
// unit: same source as xb 0x000C4740 (sub_000C4740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004995B0 (0x000C4740, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field38
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004995B0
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(int, int);
    void sub_004995B0(int a1);
    char m_pad04[0x34];
    Field38 m_Field38; // +0x38
    char m_pad39[0xC];
    bool m_Field45; // +0x45
};

void Class_004995B0::sub_004995B0(int a1)
{
    if (m_Field45) {
        vfunc_30(a1, sub_00443A00(*(int*)((char*)this + 0x38)));
        m_Field45 = false;
        m_Field38.sub_004BF5B0(0);
    }
}

// ============================================================================
// [PARTIAL 36/36 B] sub_0049A910 (PC 0x0049A910) | RRutherrfordd (Founder) at 2026-12-01 17:25:59
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0049A910.cpp --va 0x0049A910 --bin pc --match 'sub_0049A910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0049A910
// unit: same source as xb 0x000777B0 (sub_000777B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049A910 (0x000777B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CBF8;

int __cdecl sub_0049A910(bool a1)
{
    int r_eax;

    r_eax = DAT_0081CBF8;
    if (a1 & 1) {
        *(int*)(r_eax + 3980) += 1;
    }
    if (a1 & 2) {
        *(int*)(r_eax + 3984) += 1;
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 51/51 B] SoundManager::SoundFlowClient::vfunc_02 (PC 0x0049C4F0) | RRutherrfordd (Founder) at 2026-12-01 17:25:59
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0049C4F0.cpp --va 0x0049C4F0 --bin pc --match 'vfunc_02@SoundFlowClient@SoundManager@@|vfunc_02@SoundFlowClient@SoundManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0049C4F0
// what: Sound flow callback: calls a helper with 12, then either runs the stop routine (mode 1) or plays/handles the given sound, then calls the helper again.
// how: twin
// unit: same source as xb 0x00078F10 (SoundManager::SoundFlowClient::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SoundManager::SoundFlowClient::vfunc_02 (0x00078F10, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049C050(int);
extern "C" void __cdecl sub_005E1BB0(...);
extern "C" void __cdecl sub_006F22D0(void);

namespace SoundManager {

class SoundFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void SoundFlowClient::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(12);
    if (a3 == 1) {
        sub_006F22D0();
        sub_005E1BB0();
        return;
    }
    sub_0049C050(a1);
    sub_005E1BB0();
}

}

// ============================================================================
// [PARTIAL 59/59 B] sub_004A15C0 (PC 0x004A15C0) | RRutherrfordd (Founder) at 2026-12-01 17:26:00
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004A15C0.cpp --va 0x004A15C0 --bin pc --match 'sub_004A15C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A15C0
// unit: same source as xb 0x0007DC70 (sub_0007DC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A15C0 (0x0007DC70, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0081CC48[];
extern "C" int DAT_0081CC78;
extern "C" char DAT_0081CC98[];
extern "C" char DAT_0081CCC8[];

class Class_004A15C0
{
public:
    int sub_004A15C0();
};

int Class_004A15C0::sub_004A15C0()
{
    int r_eax, r_edx;

    if ((int)this == DAT_0081CC78) {
        r_eax = (int)DAT_0081CC48;
        return r_eax;
    }
    r_eax = 0;
    r_edx = 0;
L_12:
    if ((int)this != *(int*)(((int)DAT_0081CCC8) + r_edx)) {
        r_edx += 76;
        r_eax += 1;
        if ((unsigned int)r_edx < (unsigned int)152) goto L_12;
        r_eax = 0;
        return r_eax;
    }
    r_eax = r_eax * 76;
    r_eax += (int)DAT_0081CC98;
    return r_eax;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_004A1770 (PC 0x004A1770) | RRutherrfordd (Founder) at 2026-12-01 17:26:01
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004A1770.cpp --va 0x004A1770 --bin pc --match 'sub_004A1770' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A1770
// unit: same source as xb 0x0007DD00 (sub_0007DD00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A1770 (0x0007DD00, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CCC8;
extern "C" int DAT_0081CD14;

int __cdecl sub_004A1770(void)
{
    if (!DAT_0081CCC8) {
        if (DAT_0081CD14) goto L_18;
        return 1;
    }
L_18:
    return 0;
}

// ============================================================================
// [PARTIAL 13/13 B] sub_004A62C0 (PC 0x004A62C0) | RRutherrfordd (Founder) at 2026-12-01 17:26:02
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004A62C0.cpp --va 0x004A62C0 --bin pc --match 'sub_004A62C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A62C0
// unit: same source as xb 0x00082330 (sub_00082330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00076CF0 (Proto 0x00076CF0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004A62C0 (Proto 0x00082330, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004A62C0(int a1)
{
    return *(int*)(a1 + 20) != 0;
}

// ============================================================================
// [PARTIAL 19/19 B] om::MetaAttribScalar<om::String>::vfunc_03 (PC 0x004A7E90) | RRutherrfordd (Founder) at 2026-12-01 17:26:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004A7E90.cpp --va 0x004A7E90 --bin pc --match 'vfunc_03@?$MetaAttribScalar@VString@om@@@om@@|vfunc_03@?$MetaAttribScalar@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A7E90
// unit: same source as xb 0x00083940 (om::MetaAttribScalar<om::String>::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// om::MetaAttribScalar<om::String>::vfunc_03 (0x00083940, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EB9D0(int);
};

namespace om { class String; }

namespace om { 
template <class T0> class MetaAttribScalar
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    char m_pad18[0x1C];
    int m_Field34; // +0x34
};
}

template <> void om::MetaAttribScalar<om::String>::vfunc_03(int a1)
{
    ((Object*)m_Field14 + a1)->sub_006EB9D0((int)(&m_Field34));
}

// ============================================================================
// [PARTIAL 57/57 B] om::MetaAttrib<container::ArrayFixed<float, 32>>::vfunc_02 (PC 0x004A8370) | RRutherrfordd (Founder) at 2026-12-01 17:26:04
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004A8370.cpp --va 0x004A8370 --bin pc --size 57 --match 'vfunc_02@?$MetaAttrib@V?$ArrayFixed@M$0CA@@container@@@om@@|vfunc_02@?$MetaAttrib@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A8370
// unit: same source as xb 0x00083BF0 (om::MetaAttrib<container::ArrayFixed<float, 32>>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// om::MetaAttrib<container::ArrayFixed<float, 32>>::vfunc_02 (0x00083BF0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_006F33F0(int, int);

namespace om {

class MetaAttrib_container__ArrayFixed_float__32__
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02(int a1, int a2);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

bool MetaAttrib_container__ArrayFixed_float__32__::vfunc_02(int a1, int a2)
{
    int r_edi, r_esi;

    r_edi = m_Field14;
    r_edi += a2;
    r_esi = 0;
L_12:
    if (sub_006F33F0(a1, *(int*)(r_edi + (r_esi * 4)))) {
        r_esi += 1;
        if ((unsigned int)r_esi < (unsigned int)32) goto L_12;
        return true;
    }
    return false;
}

}

// ============================================================================
// [PARTIAL 90/90 B] sub_004ABE60 (PC 0x004ABE60) | RRutherrfordd (Founder) at 2026-12-01 17:26:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ABE60.cpp --va 0x004ABE60 --bin pc --match 'sub_004ABE60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ABE60
// unit: same source as xb 0x000872A0 (sub_000872A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007CD10 (Proto 0x0007CD10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ABE60 (Proto 0x000872A0, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ABE60
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int, int);
    void sub_004ABE60(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

void Class_004ABE60::sub_004ABE60(int a1)
{
    int r_edi, t3;

    if (!m_Field0C) {
        vfunc_01(a1, m_Field04);
    }
    r_edi = 10;
    if (!m_Field0C) goto L_56;
L_27:
    r_edi -= 1;
    if (r_edi >= 0) {
        if (r_edi <= 0) goto L_56;
        vfunc_01(2, m_Field04);
        t3 = m_Field08;
        m_Field0C = false;
        m_Field04 = t3;
        vfunc_01(1, m_Field08);
        if (m_Field0C) goto L_27;
    }
L_56:
    ;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_004AC1D0 (PC 0x004AC1D0) | RRutherrfordd (Founder) at 2026-12-01 17:26:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AC1D0.cpp --va 0x004AC1D0 --bin pc --match 'sub_004AC1D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AC1D0
// unit: same source as xb 0x00087680 (sub_00087680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AC1D0 (0x00087680, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_004AC1D0
{
public:
    void sub_004AC1D0();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x6];
    bool m_Field12; // +0x12
    bool m_Field13; // +0x13
};

void Class_004AC1D0::sub_004AC1D0()
{
    int t1;

    if (m_Field13) {
        t1 = m_Field08;
        if (m_Field08) {
            ((Object*)t1)->vfunc_01();
            m_Field08 = 0;
        }
        m_Field12 = false;
        m_Field13 = false;
    }
}

// ============================================================================
// [PARTIAL 32/32 B] sub_004AC3E0 (PC 0x004AC3E0) | RRutherrfordd (Founder) at 2026-12-01 17:26:06
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AC3E0.cpp --va 0x004AC3E0 --bin pc --match 'sub_004AC3E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AC3E0
// unit: same source as xb 0x000878B0 (sub_000878B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AC3E0 (0x000878B0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004AC3E0
{
public:
    void sub_004AC3E0();
    bool m_Field00; // +0x00
    char m_pad01[0x7];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
    char m_pad14[0xC];
    unsigned short m_Field20; // +0x20
};

void Class_004AC3E0::sub_004AC3E0()
{
    int t1;

    if (!m_Field00) goto L_21;
    t1 = m_Field08;
    if (m_Field08) {
        if (!*(unsigned char*)t1) goto L_19;
        m_Field10 = 0;
        m_Field08 = 0;
    }
L_19:
    m_Field20 = 65535;
    m_Field00 = false;
L_21:
    ;
}

// ============================================================================
// [PARTIAL 87/87 B] sub_004AC990 (PC 0x004AC990) | RRutherrfordd (Founder) at 2026-12-01 17:26:07
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AC990.cpp --va 0x004AC990 --bin pc --match 'sub_004AC990' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AC990
// unit: same source as xb 0x00087E00 (sub_00087E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AC990 (0x00087E00, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_004AC580(int, int);
};

struct Field38
{
    void sub_004AC8A0(int, int);
};

struct Field4C
{
    void sub_004C92D0(int);
    void sub_004CA1C0();
};

extern "C" int __cdecl sub_0047E700(int);

class Class_004AC990
{
public:
    void sub_004AC990(int a1);
    void sub_004AC2D0();
    bool m_Field00; // +0x00
    char m_pad01[0x3];
    Field04 m_Field04; // +0x04
    char m_pad05[0x1F];
    int m_Field24; // +0x24
    char m_pad28[0x10];
    Field38 m_Field38; // +0x38
    char m_pad39[0x13];
    Field4C m_Field4C; // +0x4C
};

void Class_004AC990::sub_004AC990(int a1)
{
    int r_edi;

    r_edi = sub_0047E700(a1);
    if (m_Field00) {
        sub_004AC2D0();
    }
    m_Field04.sub_004AC580(r_edi, 0);
    m_Field38.sub_004AC8A0(r_edi, 0);
    r_edi = (int)(&m_Field4C);
    m_Field00 = true;
    m_Field4C.sub_004CA1C0();
    if (m_Field00) {
        m_Field4C.sub_004C92D0(m_Field24);
    }
}

// ============================================================================
// [PARTIAL 26/26 B] sub_004ACA40 (PC 0x004ACA40) | RRutherrfordd (Founder) at 2026-12-01 17:26:08
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACA40.cpp --va 0x004ACA40 --bin pc --match 'sub_004ACA40@Class_004ACA40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACA40
// what: Adds a value to the four-slot table at +0x00 (count at +0x10) when the value is not 0 and there is room.
// how: twin
// unit: same source as xb 0x00087EB0 (xb_00087EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004ACA40
{
public:
    void sub_004ACA40(int value);
    int m_Field00[4];            // +0x00
    unsigned int m_Field10;      // +0x10
};

void Class_004ACA40::sub_004ACA40(int value)
{
    if (value && m_Field10 < 4) {
        m_Field00[m_Field10] = value;
        m_Field10++;
    }
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004ACA60 (PC 0x004ACA60) | RRutherrfordd (Founder) at 2026-12-01 17:26:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACA60.cpp --va 0x004ACA60 --bin pc --match 'sub_004ACA60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACA60
// unit: same source as xb 0x00087ED0 (sub_00087ED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007DA90 (Proto 0x0007DA90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ACA60 (Proto 0x00087ED0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

class Class_004ACA60
{
public:
    void sub_004ACA60();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

void Class_004ACA60::sub_004ACA60()
{
    int r_edi, t1, t3;

    r_edi = 0;
    if (m_Field10 > 0) {
        do {
            t1 = *(int*)((int)this + (r_edi * 4));
            if (*(int*)((int)this + (r_edi * 4))) {
                ((Object*)t1)->vfunc_00(1);
            }
            t3 = m_Field10;
            r_edi += 1;
        } while (r_edi < t3);
    }
    m_Field10 = 0;
    m_Field14 = false;
}

// ============================================================================
// [PARTIAL 51/51 B] sub_004ACA90 (PC 0x004ACA90) | RRutherrfordd (Founder) at 2026-12-01 17:26:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACA90.cpp --va 0x004ACA90 --bin pc --match 'sub_004ACA90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACA90
// unit: same source as xb 0x00087F00 (sub_00087F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007DAC0 (Proto 0x0007DAC0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ACA90 (Proto 0x00087F00, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03();
};

class Class_004ACA90
{
public:
    void sub_004ACA90();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

void Class_004ACA90::sub_004ACA90()
{
    int r_edi, t4;

    r_edi = 0;
    m_Field14 = false;
    if (m_Field10 > 0) {
        do {
            if (((Object*)*(int*)((int)this + (r_edi * 4)))->vfunc_03()) {
                m_Field14 = true;
            }
            ((Object*)*(int*)((int)this + (r_edi * 4)))->vfunc_01();
            t4 = m_Field10;
            r_edi += 1;
        } while (r_edi < t4);
    }
}

// ============================================================================
// [PARTIAL 35/35 B] sub_004ACAD0 (PC 0x004ACAD0) | RRutherrfordd (Founder) at 2026-12-01 17:26:10
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACAD0.cpp --va 0x004ACAD0 --bin pc --match 'sub_004ACAD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACAD0
// unit: same source as xb 0x00087F40 (sub_00087F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007DB00 (Proto 0x0007DB00), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ACAD0 (Proto 0x00087F40, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

class Class_004ACAD0
{
public:
    void sub_004ACAD0();
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

void Class_004ACAD0::sub_004ACAD0()
{
    int r_esi, t2;

    r_esi = 0;
    if (m_Field10 > 0) {
        do {
            ((Object*)*(int*)((int)this + (r_esi * 4)))->vfunc_02();
            t2 = m_Field10;
            r_esi += 1;
        } while (r_esi < t2);
    }
}

// ============================================================================
// [PARTIAL 39/39 B] sub_004ACB00 (PC 0x004ACB00) | RRutherrfordd (Founder) at 2026-12-01 17:26:11
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACB00.cpp --va 0x004ACB00 --bin pc --match 'sub_004ACB00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACB00
// unit: same source as xb 0x00087F70 (sub_00087F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007DB30 (Proto 0x0007DB30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ACB00 (Proto 0x00087F70, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
};

class Class_004ACB00
{
public:
    void sub_004ACB00(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

void Class_004ACB00::sub_004ACB00(int a1)
{
    int r_ebx, r_esi, t2;

    r_esi = 0;
    if (m_Field10 > 0) {
        r_ebx = a1;
        do {
            ((Object*)*(int*)((int)this + (r_esi * 4)))->vfunc_04(r_ebx);
            t2 = m_Field10;
            r_esi += 1;
        } while (r_esi < t2);
    }
}

// ============================================================================
// [PARTIAL 25/25 B] sub_004ACF70 (PC 0x004ACF70) | RRutherrfordd (Founder) at 2026-12-01 17:26:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACF70.cpp --va 0x004ACF70 --bin pc --match 'sub_004ACF70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACF70
// what: Sets flag bit 2 of the byte at +0x151.
// how: twin
// unit: same source as xb 0x00088340 (sub_00088340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004ACF70
{
public:
    void sub_004ACF70(bool value);
    char m_pad00[0x151];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

void Class_004ACF70::sub_004ACF70(bool value)
{
    m_Flag2 = value;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_004ACF90 (PC 0x004ACF90) | RRutherrfordd (Founder) at 2026-12-01 17:26:13
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004ACF90.cpp --va 0x004ACF90 --bin pc --match 'sub_004ACF90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACF90
// what: Sets flag bit 3 of the byte at +0x151.
// how: twin
// unit: same source as xb 0x00088360 (sub_00088360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004ACF90
{
public:
    void sub_004ACF90(bool value);
    char m_pad00[0x151];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

void Class_004ACF90::sub_004ACF90(bool value)
{
    m_Flag3 = value;
}

// ============================================================================
// [PARTIAL 117/117 B] sub_004AD500 (PC 0x004AD500) | RRutherrfordd (Founder) at 2026-12-01 17:26:13
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AD500.cpp --va 0x004AD500 --bin pc --match 'sub_004AD500' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AD500
// unit: same source as xb 0x00088680 (sub_00088680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AD500 (0x00088680, 118 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004DCDB0();
    void sub_006C81F0(int);
    void sub_006C8230(int);
};

class Class_004AD500
{
public:
    void sub_004AD500(int a1, int a2, bool a3);
};

void Class_004AD500::sub_004AD500(int a1, int a2, bool a3)
{
    int r_esi;

    r_esi = (int)this;
    if (a3) {
        if (((Object*)r_esi + 208)->sub_004DCDB0()) goto L_72;
    }
    *(int*)(r_esi + 148) = *(int*)a1;
    *(int*)(r_esi + 152) = *(int*)(a1 + 4);
    *(int*)(r_esi + 156) = *(int*)(a1 + 8);
    *(int*)(r_esi + 160) = *(int*)a2;
    *(int*)(r_esi + 164) = *(int*)(a2 + 4);
    *(int*)(r_esi + 168) = *(int*)(a2 + 8);
    r_esi = *(int*)(r_esi + 216);
    if (r_esi) {
        ((Object*)r_esi)->sub_006C81F0(a1);
        ((Object*)r_esi)->sub_006C8230(a2);
    }
L_72:
    ;
}

// ============================================================================
// [PARTIAL 60/60 B] sub_004AED70 (PC 0x004AED70) | RRutherrfordd (Founder) at 2026-12-01 17:26:14
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AED70.cpp --va 0x004AED70 --bin pc --match 'sub_004AED70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AED70
// unit: same source as xb 0x00089E70 (sub_00089E70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AED70 (0x00089E70, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004AED70
{
public:
    void sub_004AED70(bool a1);
    void sub_004AE8A0();
    char m_pad00[0x151];
    unsigned char m_Field151; // +0x151
};

void Class_004AED70::sub_004AED70(bool a1)
{
    unsigned char t1;

    t1 = m_Field151;
    if ((m_Field151 & 1) != (!a1)) {
        m_Field151 = (unsigned char)(((unsigned char)(((unsigned char)((!a1) ^ t1)) & 1)) ^ t1);
        sub_004AE8A0();
    }
}

// ============================================================================
// [PARTIAL 60/60 B] sub_004AF930 (PC 0x004AF930) | RRutherrfordd (Founder) at 2026-12-01 17:26:15
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AF930.cpp --va 0x004AF930 --bin pc --match 'sub_004AF930' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AF930
// unit: same source as xb 0x0008A910 (sub_0008A910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AF930 (0x0008A910, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0081D030[];
extern "C" int DAT_0081D0D8;
extern "C" bool DAT_0081D0DC;

void __cdecl sub_004AF930(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_eax = DAT_0081D0DC;
    if (!((unsigned char)r_eax)) goto L_41;
    r_ecx = DAT_0081D0D8;
    r_eax = (int)DAT_0081D030;
    r_ecx = ((int)DAT_0081D030) + (r_ecx * 4);
    if ((unsigned int)r_ecx <= (unsigned int)DAT_0081D030) goto L_41;
    r_edx = a1;
L_23:
    if (*(int*)r_eax != r_edx) {
        r_eax += 4;
        if ((unsigned int)r_eax < (unsigned int)r_ecx) goto L_23;
        return;
    }
    r_edx = DAT_0081D0D8;
    r_ecx = *(int*)(r_ecx + -4);
    r_edx -= 1;
    DAT_0081D0D8 = r_edx;
    *(int*)r_eax = r_ecx;
L_41:
    return;
}

// ============================================================================
// [PARTIAL 108/108 B] sub_004AFA40 (PC 0x004AFA40) | RRutherrfordd (Founder) at 2026-12-01 17:26:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AFA40.cpp --va 0x004AFA40 --bin pc --match 'sub_004AFA40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AFA40
// unit: same source as xb 0x0008AA40 (sub_0008AA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AFA40 (0x0008AA40, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D0E8;
extern "C" char DAT_0081D170[];
extern "C" char DAT_0081D174[];
extern "C" char DAT_0081D178[];
extern "C" char DAT_0081D17C[];
extern "C" char DAT_0081D180[];
extern "C" char DAT_0081D184[];
extern "C" char DAT_0081D188[];

void __stdcall sub_004AFA40(int a1, int a2, int a3)
{
    int r_eax, t1;

    r_eax = 0;
    t1 = DAT_0081D0E8;
    if (DAT_0081D0E8 < 3) {
        r_eax = t1;
        r_eax = r_eax * 28;
        *(int*)(((int)DAT_0081D170) + r_eax) = *(int*)a1;
        *(int*)(((int)DAT_0081D174) + r_eax) = *(int*)(a1 + 4);
        *(int*)(((int)DAT_0081D178) + r_eax) = *(int*)(a1 + 8);
        *(int*)(((int)DAT_0081D17C) + r_eax) = *(int*)a2;
        *(int*)(((int)DAT_0081D180) + r_eax) = *(int*)(a2 + 4);
        *(int*)(((int)DAT_0081D184) + r_eax) = *(int*)(a2 + 8);
        *(int*)(((int)DAT_0081D188) + r_eax) = a3;
        DAT_0081D0E8 = t1 + 1;
    }
    return;
}

// ============================================================================
// [PARTIAL 67/67 B] sub_004B0610 (PC 0x004B0610) | RRutherrfordd (Founder) at 2026-12-01 17:26:17
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004B0610.cpp --va 0x004B0610 --bin pc --match 'sub_004B0610' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004B0610
// unit: same source as xb 0x0008B890 (sub_0008B890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B0610 (0x0008B890, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D080[];
extern "C" int DAT_0081D0D4;

int __stdcall sub_004B0610(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_eax = a1;
    r_ecx = *(int*)(r_eax + 4);
    r_edx = *(int*)(r_ecx + 88);
    if (r_edx) {
        r_ecx = DAT_0081D0D4;
        if (r_ecx >= 20) goto L_3C;
        r_eax = 0;
        if (r_ecx > 0) {
            do {
                if (DAT_0081D080[r_eax] == r_edx) goto L_3C;
                r_eax += 1;
            } while (r_eax < r_ecx);
        }
        DAT_0081D080[r_ecx] = r_edx;
        r_ecx += 1;
        DAT_0081D0D4 = r_ecx;
    }
L_3C:
    return r_eax;
}

// ============================================================================
// [PARTIAL 31/31 B] PropAttachToObjectBehaviour::vfunc_03 (PC 0x004B3FA0) | RRutherrfordd (Founder) at 2026-12-01 17:26:18
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004B3FA0.cpp --va 0x004B3FA0 --bin pc --match 'vfunc_03@PropAttachToObjectBehaviour@@|vfunc_03@PropAttachToObjectBehaviour@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004B3FA0
// unit: same source as xb 0x0008F8D0 (PropAttachToObjectBehaviour::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// PropAttachToObjectBehaviour::vfunc_03 (0x0008F8D0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class PropAttachToObjectBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int PropAttachToObjectBehaviour::vfunc_03()
{
    if (m_Field04) {
        if (!sub_00443A00(m_Field08)) goto L_1D;
        return 1;
    }
L_1D:
    return 0;
}

// ============================================================================
// [PARTIAL 190/190 B] StreamPackageLoader::vfunc_06 (PC 0x004B7540) | RRutherrfordd (Founder) at 2026-12-01 17:26:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004B7540.cpp --va 0x004B7540 --bin pc --match 'vfunc_06@StreamPackageLoader@@|vfunc_06@StreamPackageLoader@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004B7540
// what: Loads a stream package: reads its name, makes the package, adds it to the package list if there is room, and keeps the low 16 bits of a value read at +0x1A.
// how: twin
// unit: same source as xb 0x00092DE0 (StreamPackageLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

#include <new>

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    char m_pad000[0x284];
    DataStream* stream; // +0x284
};

class StreamPackage
{
public:
    StreamPackage* sub_004B6570(const char* name, int a2, int a3, int a4, int a5); // its constructor
    char m_pad00[0x1A];
    unsigned short m_Field1A; // +0x1A
};

// A list with fixed room: first, one past the last, end of the room.
struct StreamPackageList
{
    StreamPackage** first;
    StreamPackage** last;
    StreamPackage** end;
};

extern "C" int __cdecl sub_004B4AD0();                        // the heap to allocate in
extern "C" void* __cdecl sub_0043CE20(unsigned int size, int heap);
extern "C" StreamPackageList* __cdecl sub_004B4A60(int which);

class StreamPackageLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store);
};

void StreamPackageLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    char name[256];
    unsigned char length;

    file->stream->sub_006EB050(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_006EB050(name, size, 1, 1);
    name[size] = 0;

    StreamPackage* made = (StreamPackage*)sub_0043CE20(40, sub_004B4AD0());
    StreamPackage* package;
    if (made)
    {
        package = made->sub_004B6570(name, 0, 0, 0, 0);
    }
    else
    {
        package = 0;
    }

    StreamPackageList* list = sub_004B4A60(1);
    if (list->last < list->end)
    {
        ::new (list->last++) StreamPackage*(package);
    }

    unsigned int value;
    file->stream->sub_006EB050(&value, 1, 4, 1);
    if (package)
    {
        package->m_Field1A = (unsigned short)value;
    }
}

// ============================================================================
// [PARTIAL 101/101 B] sub_004BC010 (PC 0x004BC010) | RRutherrfordd (Founder) at 2026-12-01 17:26:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BC010.cpp --va 0x004BC010 --bin pc --match 'sub_004BC010' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BC010
// unit: same source as xb 0x000CA860 (sub_000CA860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004BC010 (0x000CA860, 114 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_0081D840;
extern "C" void __cdecl sub_0043CE70(int);

class Class_004BC010
{
public:
    void sub_004BC010();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_004BC010::sub_004BC010()
{
    int r_ebp, r_ebx, r_edi, t1, t3, t5;

    r_ebx = 0;
    if (m_Field04) {
        r_ebp = 0;
        if (m_Field08 > 0) {
            r_edi = 0;
            do {
                t1 = m_Field04 + r_edi;
                if (*(bool*)(m_Field04 + r_edi) != ((unsigned char)r_ebx)) {
                    ((Object*)*(int*)(t1 + 4))->vfunc_01();
                    *(int*)(r_edi + m_Field04 + 4) = r_ebx;
                }
                t3 = m_Field08;
                r_ebp += 1;
                r_edi += 36;
            } while (r_ebp < t3);
        }
        sub_0043CE70(m_Field04);
        m_Field04 = r_ebx;
    }
    t5 = DAT_0081D840;
    if (DAT_0081D840 != r_ebx) {
        sub_0043CE70(t5);
        DAT_0081D840 = r_ebx;
    }
}

// ============================================================================
// [PARTIAL 66/66 B] sub_004BDBA0 (PC 0x004BDBA0) | RRutherrfordd (Founder) at 2026-12-01 17:26:21
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BDBA0.cpp --va 0x004BDBA0 --bin pc --match 'sub_004BDBA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BDBA0
// unit: same source as xb 0x00097100 (sub_00097100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BDBA0 (0x00097100, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BD6E0();
    void sub_004C03E0(int);
};

extern "C" int DAT_0081D864;
extern "C" char DAT_0081D88C[];
extern "C" void __cdecl sub_004BD1B0(int);

void __cdecl sub_004BDBA0(int a1)
{
    int r_eax, r_ecx;

    if (a1) {
        r_ecx = DAT_0081D864;
        r_eax = 0;
        do {
            if (*(int*)(r_ecx + (r_eax * 4)) == a1) {
                *(int*)(r_ecx + (r_eax * 4)) = 0;
            }
            r_eax += 1;
        } while (r_eax < 12);
        r_ecx = (int)DAT_0081D88C;
        ((Object*)r_ecx)->sub_004C03E0(a1);
        r_ecx = a1;
        ((Object*)r_ecx)->sub_004BD6E0();
        sub_004BD1B0(a1);
    }
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004BDD70 (PC 0x004BDD70) | RRutherrfordd (Founder) at 2026-12-01 17:26:21
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BDD70.cpp --va 0x004BDD70 --bin pc --match 'sub_004BDD70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BDD70
// unit: same source as xb 0x00097240 (sub_00097240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BDD70 (0x00097240, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BD140();
};

extern "C" int DAT_0081D88C;
extern "C" short DAT_0081D894;

void __cdecl sub_004BDD70(void)
{
    int r_eax, r_edi, r_esi;

    r_eax = 0;
    r_edi = DAT_0081D894;
    r_esi = 0;
    if (r_edi > 0) {
        do {
            r_eax = (short)((unsigned short)r_esi);
            if (*(int*)(DAT_0081D88C + (r_eax * 4))) {
                r_eax = ((Object*)*(int*)(DAT_0081D88C + (r_eax * 4)))->sub_004BD140();
            }
            r_esi += 1;
        } while (r_esi < r_edi);
    }
}

// ============================================================================
// [PARTIAL 70/70 B] sub_004BE570 (PC 0x004BE570) | RRutherrfordd (Founder) at 2026-12-01 17:26:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BE570.cpp --va 0x004BE570 --bin pc --match 'sub_004BE570' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE570
// unit: same source as xb 0x000979D0 (sub_000979D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE570 (0x000979D0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D8A8;

class Class_004BE570
{
public:
    void sub_004BE570();
};

void Class_004BE570::sub_004BE570()
{
    int r_eax, r_esi, t1, t2;

    r_eax = 0;
    r_esi = 0;
L_06:
    t1 = *(int*)((int)this + (r_esi * 4));
    if (*(int*)((int)this + (r_esi * 4)) != 4) {
        r_eax = *(int*)((int)this + (r_esi * 4) + 16);
        if (!r_eax) goto L_3B;
        if (t1 != 3) goto L_3B;
        *(int*)((int)this + (r_esi * 4)) = 0;
        *(int*)((int)this + (r_esi * 4) + 16) = 0;
        t2 = DAT_0081D8A8;
        if (!DAT_0081D8A8) goto L_3B;
        r_eax = ((int (__cdecl*)(int, int))t2)((int)this, r_eax);
    }
L_3B:
    r_esi += 1;
    if (r_esi < 4) goto L_06;
}

// ============================================================================
// [PARTIAL 61/61 B] sub_004BE5C0 (PC 0x004BE5C0) | RRutherrfordd (Founder) at 2026-12-01 17:26:23
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BE5C0.cpp --va 0x004BE5C0 --bin pc --match 'sub_004BE5C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE5C0
// unit: same source as xb 0x00097A20 (sub_00097A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE5C0 (0x00097A20, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D8AC;

class Class_004BE5C0
{
public:
    int sub_004BE5C0();
};

int Class_004BE5C0::sub_004BE5C0()
{
    int r_eax, r_esi, t1;

    r_esi = 0;
L_06:
    r_eax = *(int*)((int)this + (r_esi * 4));
    if (r_eax != 4) {
        t1 = *(int*)((int)this + (r_esi * 4) + 16);
        if (!*(int*)((int)this + (r_esi * 4) + 16)) goto L_32;
        if (r_eax != 1) goto L_32;
        *(int*)((int)this + (r_esi * 4)) = 2;
        r_eax = DAT_0081D8AC;
        if (!r_eax) goto L_32;
        r_eax = ((int (__cdecl*)(int, int))r_eax)((int)this, t1);
    }
L_32:
    r_esi += 1;
    if (r_esi < 4) goto L_06;
    return r_eax;
}

// ============================================================================
// [PARTIAL 88/88 B] sub_004BE600 (PC 0x004BE600) | RRutherrfordd (Founder) at 2026-12-01 17:26:24
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BE600.cpp --va 0x004BE600 --bin pc --match 'sub_004BE600' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE600
// unit: same source as xb 0x00097A60 (sub_00097A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0008C250 (Proto 0x0008C250), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004BE600 (Proto 0x00097A60, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BE600
{
public:
    int sub_004BE600();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

int Class_004BE600::sub_004BE600()
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax != 4) {
        if (!m_Field10) goto L_1A;
        if (!r_eax) goto L_1A;
        m_Field00 = 3;
    }
L_1A:
    r_eax = m_Field04;
    if (r_eax != 4) {
        if (!m_Field14) goto L_30;
        if (!r_eax) goto L_30;
        m_Field04 = 3;
    }
L_30:
    r_eax = m_Field08;
    if (r_eax != 4) {
        if (!m_Field18) goto L_46;
        if (!r_eax) goto L_46;
        m_Field08 = 3;
    }
L_46:
    r_eax = m_Field0C;
    if (r_eax != 4) {
        if (!m_Field1C) goto L_5C;
        if (!r_eax) goto L_5C;
        m_Field0C = 3;
    }
L_5C:
    return r_eax;
}

// ============================================================================
// [PARTIAL 114/114 B] sub_004BE6D0 (PC 0x004BE6D0) | RRutherrfordd (Founder) at 2026-12-01 17:26:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BE6D0.cpp --va 0x004BE6D0 --bin pc --match 'sub_004BE6D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE6D0
// unit: same source as xb 0x00097B30 (sub_00097B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004BE6D0 (0x00097B30, 112 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BE6D0
{
public:
    void sub_004BE6D0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

void Class_004BE6D0::sub_004BE6D0(int a1)
{
    int r_eax, r_ebp, r_ebx, r_edi, r_edx, t1;

    r_ebx = 0;
    r_edx = 0;
    if (m_Field00 == 4) goto L_6D;
    r_ebp = a1;
    r_ebx |= -1;
    r_edx |= -1;
    r_eax = 0;
    r_edi = (int)(&m_Field10);
L_18:
    t1 = *(int*)r_edi;
    if (r_ebp == *(int*)r_edi) goto L_33;
    if (r_edx < 0) {
        if (t1) goto L_28;
        r_edx = r_eax;
    }
L_28:
    r_eax += 1;
    r_edi += 4;
    if (r_eax < 4) goto L_18;
    goto L_39;
L_33:
    r_ebx = r_eax;
    if (r_eax >= 0) goto L_47;
L_39:
    if (r_edx >= 0) {
        r_ebx = r_edx;
        *(int*)((int)this + (r_edx * 4) + 16) = r_ebp;
    }
    if (r_ebx < 0) goto L_69;
L_47:
    r_eax = *(int*)((int)this + (r_ebx * 4));
    if (r_eax == 3) {
        *(int*)((int)this + (r_ebx * 4)) = 2;
        return;
    }
    if (r_eax != 2) {
        *(int*)((int)this + (r_ebx * 4)) = 1;
    }
L_69:
L_6D:
    ;
}

// ============================================================================
// [PARTIAL 50/50 B] sub_004BE7A0 (PC 0x004BE7A0) | RRutherrfordd (Founder) at 2026-12-01 17:26:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BE7A0.cpp --va 0x004BE7A0 --bin pc --match 'sub_004BE7A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE7A0
// unit: same source as xb 0x00097BF0 (sub_00097BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE7A0 (0x00097BF0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D8A4;

class Class_004BE7A0
{
public:
    void sub_004BE7A0();
    char m_pad00[0x14];
    bool m_Field14; // +0x14
    char m_pad15[0x7];
    bool m_Field1C; // +0x1C
    char m_pad1D[0x3];
    int m_Field20; // +0x20
    bool m_Field24; // +0x24
};

void Class_004BE7A0::sub_004BE7A0()
{
    int r_eax, t1;

    r_eax = m_Field14;
    if ((unsigned char)r_eax) {
        r_eax = m_Field24;
        if ((unsigned char)r_eax) goto L_33;
    }
    r_eax = m_Field1C;
    if ((unsigned char)r_eax) goto L_33;
    t1 = DAT_0081D8A4;
    if (DAT_0081D8A4) {
        r_eax = m_Field20;
        if (!r_eax) goto L_2F;
        r_eax = ((int (__cdecl*)(int))t1)(r_eax);
    }
L_2F:
    m_Field1C = true;
L_33:
    return;
}

// ============================================================================
// [PARTIAL 42/42 B] sub_004BE7E0 (PC 0x004BE7E0) | RRutherrfordd (Founder) at 2026-12-01 17:26:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004BE7E0.cpp --va 0x004BE7E0 --bin pc --match 'sub_004BE7E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE7E0
// unit: same source as xb 0x00097C30 (sub_00097C30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE7E0 (0x00097C30, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D8A0;

class Class_004BE7E0
{
public:
    void sub_004BE7E0();
    char m_pad00[0x1C];
    bool m_Field1C; // +0x1C
    char m_pad1D[0x3];
    int m_Field20; // +0x20
    bool m_Field24; // +0x24
};

void Class_004BE7E0::sub_004BE7E0()
{
    int r_eax, t1;

    r_eax = m_Field1C;
    if (!((unsigned char)r_eax)) goto L_29;
    t1 = DAT_0081D8A0;
    if (DAT_0081D8A0) {
        r_eax = m_Field20;
        if (!r_eax) goto L_21;
        r_eax = ((int (__cdecl*)(int))t1)(r_eax);
    }
L_21:
    m_Field1C = false;
    m_Field24 = true;
L_29:
    return;
}

// ============================================================================
// [PARTIAL 24/24 B] sub_004C0340 (PC 0x004C0340) | RRutherrfordd (Founder) at 2026-12-01 17:26:27
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C0340.cpp --va 0x004C0340 --bin pc --match 'sub_004C0340' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C0340
// what: Clamps a signed 16-bit argument to at least 0 and stores it at +0x0C.
// how: twin
// unit: same source as xb 0x00099920 (sub_00099920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_004C0340
{
public:
    void sub_004C0340(int value);
    char m_pad00[0xC];
    short m_Field0C; // +0x0C
};

void Class_004C0340::sub_004C0340(int value)
{
    m_Field0C = ((short)value > 0) ? (short)value : (short)0;
}

// ============================================================================
// [PARTIAL 18/18 B] sub_004C04D0 (PC 0x004C04D0) | RRutherrfordd (Founder) at 2026-12-01 17:26:28
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C04D0.cpp --va 0x004C04D0 --bin pc --match 'sub_004C04D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C04D0
// what: Passes its argument and the 16-bit field at +0x08 to sub_00099A20.
// how: twin
// unit: same source as xb 0x00099AC0 (sub_00099AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_004C04D0
{
public:
    void sub_004C04D0(int a1);
    void sub_004C0420(int a1, unsigned short a2);
    char m_pad00[0x8];
    unsigned short m_Field08; // +0x08
};

void Class_004C04D0::sub_004C04D0(int a1)
{
    sub_004C0420(a1, m_Field08);
}

// ============================================================================
// [PARTIAL 18/18 B] sub_004C0610 (PC 0x004C0610) | RRutherrfordd (Founder) at 2026-12-01 17:26:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C0610.cpp --va 0x004C0610 --bin pc --match 'sub_004C0610' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C0610
// what: Returns the text at 0x3A40CC when its flag is set, otherwise the text at 0x39E2B8 (the two spellings of a true/false value).
// how: twin
// unit: same source as xb 0x00099C10 (xb_00099C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0073BB10[];
extern "C" char DAT_007352C0[];

const char* __cdecl sub_004C0610(bool value)
{
    return value ? DAT_0073BB10 : DAT_007352C0;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_004C0F90 (PC 0x004C0F90) | RRutherrfordd (Founder) at 2026-12-01 17:26:29
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C0F90.cpp --va 0x004C0F90 --bin pc --match 'sub_004C0F90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C0F90
// unit: same source as xb 0x0009A4D0 (sub_0009A4D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C0F90 (0x0009A4D0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C0F90
{
public:
    int sub_004C0F90(int a1, int a2);
    int m_Field00; // +0x00
};

int Class_004C0F90::sub_004C0F90(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax < 2) {
        *(int*)((int)this + (r_eax * 4) + 4) = a1;
        r_eax = m_Field00;
        *(int*)((int)this + (r_eax * 4) + 12) = a2;
        r_eax = m_Field00;
        *(bool*)(r_eax + (int)this + 20) = false;
        m_Field00 += 1;
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 8/8 B] sub_004C1030 (PC 0x004C1030) | RRutherrfordd (Founder) at 2026-12-01 17:26:30
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1030.cpp --va 0x004C1030 --bin pc --match 'sub_004C1030' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1030
// unit: same source as xb 0x002BE6F0 (sub_002BE6F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00281700 (Proto 0x00281700), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C1030 (Proto 0x002BE6F0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1030
{
public:
    int sub_004C1030();
    int m_Field00; // +0x00
};

int Class_004C1030::sub_004C1030()
{
    return m_Field00 != 0;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1AC0 (PC 0x004C1AC0) | RRutherrfordd (Founder) at 2026-12-01 17:26:31
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1AC0.cpp --va 0x004C1AC0 --bin pc --match 'sub_004C1AC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1AC0
// unit: same source as xb 0x0009B120 (sub_0009B120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1AC0 (0x0009B120, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1AC0
{
public:
    int sub_004C1AC0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1AC0::sub_004C1AC0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 4);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1AF0 (PC 0x004C1AF0) | RRutherrfordd (Founder) at 2026-12-01 17:26:32
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1AF0.cpp --va 0x004C1AF0 --bin pc --match 'sub_004C1AF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1AF0
// unit: same source as xb 0x0009B150 (sub_0009B150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1AF0 (0x0009B150, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1AF0
{
public:
    int sub_004C1AF0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1AF0::sub_004C1AF0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 8);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1B20 (PC 0x004C1B20) | RRutherrfordd (Founder) at 2026-12-01 17:26:33
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1B20.cpp --va 0x004C1B20 --bin pc --match 'sub_004C1B20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1B20
// unit: same source as xb 0x0009B180 (sub_0009B180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1B20 (0x0009B180, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1B20
{
public:
    int sub_004C1B20();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1B20::sub_004C1B20()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 12);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1B50 (PC 0x004C1B50) | RRutherrfordd (Founder) at 2026-12-01 17:26:33
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1B50.cpp --va 0x004C1B50 --bin pc --match 'sub_004C1B50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1B50
// unit: same source as xb 0x0009B1B0 (sub_0009B1B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1B50 (0x0009B1B0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1B50
{
public:
    int sub_004C1B50();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1B50::sub_004C1B50()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 16);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1B80 (PC 0x004C1B80) | RRutherrfordd (Founder) at 2026-12-01 17:26:34
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1B80.cpp --va 0x004C1B80 --bin pc --match 'sub_004C1B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1B80
// unit: same source as xb 0x0009B1E0 (sub_0009B1E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1B80 (0x0009B1E0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1B80
{
public:
    int sub_004C1B80();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1B80::sub_004C1B80()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 20);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1BB0 (PC 0x004C1BB0) | RRutherrfordd (Founder) at 2026-12-01 17:26:35
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1BB0.cpp --va 0x004C1BB0 --bin pc --match 'sub_004C1BB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1BB0
// unit: same source as xb 0x0009B210 (sub_0009B210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1BB0 (0x0009B210, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1BB0
{
public:
    int sub_004C1BB0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1BB0::sub_004C1BB0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 24);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1BE0 (PC 0x004C1BE0) | RRutherrfordd (Founder) at 2026-12-01 17:26:36
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1BE0.cpp --va 0x004C1BE0 --bin pc --match 'sub_004C1BE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1BE0
// unit: same source as xb 0x0009B240 (sub_0009B240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1BE0 (0x0009B240, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1BE0
{
public:
    int sub_004C1BE0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1BE0::sub_004C1BE0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 28);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C1C10 (PC 0x004C1C10) | RRutherrfordd (Founder) at 2026-12-01 17:26:37
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1C10.cpp --va 0x004C1C10 --bin pc --match 'sub_004C1C10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1C10
// unit: same source as xb 0x0009B270 (sub_0009B270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1C10 (0x0009B270, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C1C10
{
public:
    int sub_004C1C10();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C1C10::sub_004C1C10()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 8);
        if (!*(int*)(r_eax + 8)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 4);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 32);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 17/17 B] AirplanePlaneCollisionReceiver::vfunc_03 (PC 0x004C1CC0) | RRutherrfordd (Founder) at 2026-12-01 17:26:37
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1CC0.cpp --va 0x004C1CC0 --bin pc --match 'vfunc_03@AirplanePlaneCollisionReceiver@@|vfunc_03@AirplanePlaneCollisionReceiver@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1CC0
// unit: same source as xb 0x0009B2E0 (AirplanePlaneCollisionReceiver::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AirplanePlaneCollisionReceiver::vfunc_03 (0x0009B2E0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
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
    virtual bool vfunc_10();
};

class AirplanePlaneCollisionReceiver
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03();
    Field04* m_Field04; // +0x04
    char m_pad08[0x8];
    bool m_Field10; // +0x10
};

bool AirplanePlaneCollisionReceiver::vfunc_03()
{
    if (m_Field10) {
        return m_Field04->vfunc_10();
    }
    return true;
}

// ============================================================================
// [PARTIAL 93/93 B] AirplaneLocomotion::vfunc_03 (PC 0x004C1CE0) | RRutherrfordd (Founder) at 2026-12-01 17:26:38
// ============================================================================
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

// ============================================================================
// [PARTIAL 21/21 B] sub_004C1D40 (PC 0x004C1D40) | RRutherrfordd (Founder) at 2026-12-01 17:26:39
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1D40.cpp --va 0x004C1D40 --bin pc --match 'sub_004C1D40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1D40
// unit: same source as xb 0x0009B360 (sub_0009B360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1D40 (0x0009B360, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004D9290(int, int);

class Class_004C1D40
{
public:
    int sub_004C1D40();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_004C1D40::sub_004C1D40()
{
    int r_eax;

    r_eax = m_Field04;
    if (!*(bool*)(r_eax + 48)) {
        r_eax = sub_004D9290(r_eax, 0);
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 14/14 B] AirplaneLocomotion::vfunc_05 (PC 0x004C1D70) | RRutherrfordd (Founder) at 2026-12-01 17:26:40
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1D70.cpp --va 0x004C1D70 --bin pc --match 'vfunc_05@AirplaneLocomotion@@|vfunc_05@AirplaneLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1D70
// unit: same source as xb 0x0009B390 (AirplaneLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AirplaneLocomotion::vfunc_05 (0x0009B390, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AirplaneLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1);
    char m_pad04[0x58];
    bool m_Field5C; // +0x5C
};

bool AirplaneLocomotion::vfunc_05(int a1)
{
    m_Field5C = a1;
    return a1;
}

// ============================================================================
// [PARTIAL 76/76 B] WheeledLocomotion::vfunc_02 (PC 0x004C3510) | RRutherrfordd (Founder) at 2026-12-01 17:26:41
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C3510.cpp --va 0x004C3510 --bin pc --match 'vfunc_02@WheeledLocomotion@@|vfunc_02@WheeledLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C3510
// unit: same source as xb 0x0009CC20 (WheeledLocomotion::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// WheeledLocomotion::vfunc_02 (0x0009CC20, 85 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004E5DD0();
};

struct Object
{
    void sub_004E1D00(int, int);
};

extern "C" void __stdcall sub_00438400(int);

class WheeledLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void WheeledLocomotion::vfunc_02(int a1)
{
    int r_ebp, r_ebx, r_edi, t4;

    sub_00438400(a1);
    r_ebp = m_Field08->sub_004E5DD0();
    if (r_ebp) {
        r_edi = 0;
        if (m_Field0C > 0) {
            r_ebx = 0;
            do {
                ((Object*)m_Field10 + r_ebx)->sub_004E1D00(a1, r_ebp);
                t4 = m_Field0C;
                r_edi += 1;
                r_ebx += 548;
            } while (r_edi < t4);
        }
    }
}

// ============================================================================
// [PARTIAL 68/68 B] sub_004C36D0 (PC 0x004C36D0) | RRutherrfordd (Founder) at 2026-12-01 17:26:42
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C36D0.cpp --va 0x004C36D0 --bin pc --match 'sub_004C36D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C36D0
// unit: same source as xb 0x0009CDE0 (sub_0009CDE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C36D0 (0x0009CDE0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004E0FB0();
    bool sub_004E0FD0();
};

class Class_004C36D0
{
public:
    int sub_004C36D0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

int Class_004C36D0::sub_004C36D0()
{
    int r_ebp, r_ebx, r_esi, t1;

    r_ebp = 0;
    t1 = m_Field0C;
    if (m_Field0C <= 0) goto L_3B;
    r_esi = 0;
    r_ebx = t1;
L_13:
    if (!((Object*)m_Field10 + r_esi)->sub_004E0FD0()) {
        if (!((Object*)m_Field10 + r_esi)->sub_004E0FB0()) goto L_30;
    }
    r_ebp += 1;
L_30:
    r_esi += 548;
    r_ebx -= 1;
    if (r_ebx) goto L_13;
L_3B:
    return r_ebp;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_004C38E0 (PC 0x004C38E0) | RRutherrfordd (Founder) at 2026-12-01 17:26:43
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C38E0.cpp --va 0x004C38E0 --bin pc --match 'sub_004C38E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C38E0
// unit: same source as xb 0x0009CFE0 (sub_0009CFE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C38E0 (0x0009CFE0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C38E0
{
public:
    int sub_004C38E0();
};

int Class_004C38E0::sub_004C38E0()
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_edx = *(int*)(r_ecx + 12);
    r_eax = 0;
    if (r_edx > 0) {
        r_ecx = *(int*)(r_ecx + 16);
        r_ecx += 139;
        do {
            if (*(int*)r_ecx & 1) {
                r_eax += 1;
            }
            r_ecx += 548;
            r_edx -= 1;
        } while (r_edx);
    }
    return r_eax;
}

// ============================================================================
// [PARTIAL 23/23 B] sub_004C3910 (PC 0x004C3910) | RRutherrfordd (Founder) at 2026-12-01 17:26:43
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C3910.cpp --va 0x004C3910 --bin pc --match 'sub_004C3910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C3910
// unit: same source as xb 0x0009D010 (sub_0009D010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C3910 (0x0009D010, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C3910
{
public:
    int sub_004C3910(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

int Class_004C3910::sub_004C3910(int a1)
{
    return (a1 * 548) + m_Field10;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C6BC0 (PC 0x004C6BC0) | RRutherrfordd (Founder) at 2026-12-01 17:26:44
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C6BC0.cpp --va 0x004C6BC0 --bin pc --match 'sub_004C6BC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C6BC0
// unit: same source as xb 0x000A0D20 (sub_000A0D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C6BC0 (0x000A0D20, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C6BC0
{
public:
    int sub_004C6BC0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C6BC0::sub_004C6BC0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 8);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 28);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C6BF0 (PC 0x004C6BF0) | RRutherrfordd (Founder) at 2026-12-01 17:26:45
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C6BF0.cpp --va 0x004C6BF0 --bin pc --match 'sub_004C6BF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C6BF0
// unit: same source as xb 0x000A0D50 (sub_000A0D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C6BF0 (0x000A0D50, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C6BF0
{
public:
    int sub_004C6BF0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C6BF0::sub_004C6BF0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 8);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 44);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C6C20 (PC 0x004C6C20) | RRutherrfordd (Founder) at 2026-12-01 17:26:46
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C6C20.cpp --va 0x004C6C20 --bin pc --match 'sub_004C6C20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C6C20
// unit: same source as xb 0x000A0D80 (sub_000A0D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C6C20 (0x000A0D80, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C6C20
{
public:
    int sub_004C6C20();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C6C20::sub_004C6C20()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 8);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 48);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004C6C50 (PC 0x004C6C50) | RRutherrfordd (Founder) at 2026-12-01 17:26:47
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C6C50.cpp --va 0x004C6C50 --bin pc --match 'sub_004C6C50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C6C50
// unit: same source as xb 0x000A0DB0 (sub_000A0DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C6C50 (0x000A0DB0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C6C50
{
public:
    int sub_004C6C50();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004C6C50::sub_004C6C50()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2D;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_22;
        r_eax = t2;
        goto L_25;
    }
L_22:
    r_eax = *(int*)(r_eax + 8);
L_25:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 52);
        return r_eax;
    }
L_2D:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 65/65 B] BoatLocomotion::vfunc_03 (PC 0x004C7150) | RRutherrfordd (Founder) at 2026-12-01 17:26:47
// ============================================================================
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

// ============================================================================
// [PARTIAL 14/14 B] BoatLocomotion::vfunc_05 (PC 0x004C71A0) | RRutherrfordd (Founder) at 2026-12-01 17:26:48
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C71A0.cpp --va 0x004C71A0 --bin pc --match 'vfunc_05@BoatLocomotion@@|vfunc_05@BoatLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C71A0
// unit: same source as xb 0x000A1260 (BoatLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatLocomotion::vfunc_05 (0x000A1260, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BoatLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1);
    char m_pad04[0xC];
    bool m_Field10; // +0x10
};

bool BoatLocomotion::vfunc_05(int a1)
{
    m_Field10 = a1;
    return a1;
}

// ============================================================================
// [PARTIAL 57/57 B] sub_004C92D0 (PC 0x004C92D0) | RRutherrfordd (Founder) at 2026-12-01 17:26:49
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C92D0.cpp --va 0x004C92D0 --bin pc --match 'sub_004C92D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C92D0
// unit: same source as xb 0x000A37D0 (sub_000A37D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C92D0 (0x000A37D0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004ADAA0(int, int);

class Class_004C92D0
{
public:
    int sub_004C92D0(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_004C92D0::sub_004C92D0(int a1)
{
    int r_eax, r_edi, r_esi;

    r_esi = (int)(&m_Field0C);
    r_edi = 4;
    do {
        r_eax = *(int*)(r_esi + -4);
        if (r_eax) {
            r_eax = sub_004ADAA0(a1, r_eax);
            *(int*)r_esi = r_eax;
        } else {
            *(int*)r_esi = -1;
        }
        r_esi += 20;
        r_edi -= 1;
    } while (r_edi);
    return r_eax;
}

// ============================================================================
// [PARTIAL 45/45 B] sub_004CA6B0 (PC 0x004CA6B0) | RRutherrfordd (Founder) at 2026-12-01 17:26:50
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CA6B0.cpp --va 0x004CA6B0 --bin pc --match 'sub_004CA6B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CA6B0
// unit: same source as xb 0x000A4D30 (sub_000A4D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CA6B0 (0x000A4D30, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004CA6B0
{
public:
    int sub_004CA6B0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004CA6B0::sub_004CA6B0()
{
    int r_eax, t1, t2;

    r_eax = m_Field04;
    if (!r_eax) goto L_2B;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_22;
        t2 = *(int*)(r_eax + 4);
        if (!*(int*)(r_eax + 4)) goto L_22;
        r_eax = t2;
        goto L_24;
    }
L_22:
    r_eax = *(int*)r_eax;
L_24:
    if (r_eax) {
        r_eax = *(int*)r_eax;
        return r_eax;
    }
L_2B:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 14/14 B] HelicopterLocomotion::vfunc_05 (PC 0x004CA750) | RRutherrfordd (Founder) at 2026-12-01 17:26:51
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CA750.cpp --va 0x004CA750 --bin pc --match 'vfunc_05@HelicopterLocomotion@@|vfunc_05@HelicopterLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CA750
// unit: same source as xb 0x000A4DE0 (HelicopterLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HelicopterLocomotion::vfunc_05 (0x000A4DE0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1);
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool HelicopterLocomotion::vfunc_05(int a1)
{
    m_Field0C = a1;
    return a1;
}

// ============================================================================
// [PARTIAL 37/37 B] sub_004CC570 (PC 0x004CC570) | RRutherrfordd (Founder) at 2026-12-01 17:26:52
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CC570.cpp --va 0x004CC570 --bin pc --match 'sub_004CC570' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CC570
// unit: same source as xb 0x000A6B60 (sub_000A6B60): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0009AC90 (Proto 0x0009AC90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CC570 (Proto 0x000A6B60, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004660F0(int, int);

class Class_004CC570
{
public:
    int sub_004CC570();
    char m_pad00[0x80];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
};

int Class_004CC570::sub_004CC570()
{
    int r_eax, t1, t2;

    r_eax = 0;
    t1 = m_Field80;
    if (m_Field80) {
        if (!*(unsigned char*)t1) goto L_25;
        t2 = m_Field84;
        if (!m_Field84) goto L_25;
        r_eax = sub_004660F0(t1, t2);
    }
L_25:
    return r_eax;
}

// ============================================================================
// [PARTIAL 40/40 B] sub_004CC6E0 (PC 0x004CC6E0) | RRutherrfordd (Founder) at 2026-12-01 17:26:52
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CC6E0.cpp --va 0x004CC6E0 --bin pc --match 'sub_004CC6E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CC6E0
// unit: same source as xb 0x000A6D10 (sub_000A6D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0009AE40 (Proto 0x0009AE40), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CC6E0 (Proto 0x000A6D10, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072FA30;

class Class_004CC6E0
{
public:
    float sub_004CC6E0(int a1, int a2);
};

float Class_004CC6E0::sub_004CC6E0(int a1, int a2)
{
    unsigned char t1;

    t1 = *(unsigned char*)((a1 << 4) + a2 + a1 + (int)this + 360);
    a1 = *(unsigned char*)((a1 << 4) + a2 + a1 + (int)this + 360);
    return ((float)a1) * DAT_0072FA30;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_004CCCB0 (PC 0x004CCCB0) | RRutherrfordd (Founder) at 2026-12-01 17:26:53
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CCCB0.cpp --va 0x004CCCB0 --bin pc --match 'sub_004CCCB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CCCB0
// unit: same source as xb 0x000A7180 (sub_000A7180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CCCB0 (0x000A7180, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AC4D0(int);
};

class Class_004CCCB0
{
public:
    void sub_004CCCB0(int a1);
};

void Class_004CCCB0::sub_004CCCB0(int a1)
{
    int r_edi, r_esi;

    r_esi = (int)this;
    r_edi = 3;
    do {
        ((Object*)r_esi)->sub_004AC4D0(a1);
        r_esi += 24;
        r_edi -= 1;
    } while (r_edi);
}

// ============================================================================
// [PARTIAL 34/34 B] sub_004CCCE0 (PC 0x004CCCE0) | RRutherrfordd (Founder) at 2026-12-01 17:26:54
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CCCE0.cpp --va 0x004CCCE0 --bin pc --match 'sub_004CCCE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CCCE0
// unit: same source as xb 0x000A71B0 (sub_000A71B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CCCE0 (0x000A71B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AC4A0();
};

class Class_004CCCE0
{
public:
    void sub_004CCCE0();
};

void Class_004CCCE0::sub_004CCCE0()
{
    int r_edi, r_esi;

    r_esi = (int)this;
    r_edi = 3;
    do {
        ((Object*)r_esi)->sub_004AC4A0();
        r_esi += 24;
        r_edi -= 1;
    } while (r_edi);
}

// ============================================================================
// [PARTIAL 40/40 B] sub_004CD810 (PC 0x004CD810) | RRutherrfordd (Founder) at 2026-12-01 17:26:55
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004CD810.cpp --va 0x004CD810 --bin pc --match 'sub_004CD810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CD810
// unit: same source as xb 0x000A7D00 (sub_000A7D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004CD810 (0x000A7D00, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_004CD810
{
public:
    void sub_004CD810();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x350];
    bool m_Field358; // +0x358
};

void Class_004CD810::sub_004CD810()
{
    int t1;

    if (m_Field358) {
        m_Field358 = false;
    }
    t1 = m_Field04;
    if (m_Field04) {
        ((Object*)t1)->vfunc_01();
        m_Field04 = 0;
    }
}

// ============================================================================
// [PARTIAL 21/21 B] sub_004D07D0 (PC 0x004D07D0) | RRutherrfordd (Founder) at 2026-12-01 17:26:56
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D07D0.cpp --va 0x004D07D0 --bin pc --match 'sub_004D07D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D07D0
// what: Calls virtual method slot 3 on the member pointer at +0x2A8 if it is non-null.
// how: twin
// unit: same source as xb 0x000AB050 (sub_000AB050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field2A8
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

class Class_004D07D0
{
public:
    void sub_004D07D0();
    char m_pad00[0x2A8];
    Field2A8* m_Field2A8; // +0x2A8
};

void Class_004D07D0::sub_004D07D0()
{
    if (m_Field2A8) {
        m_Field2A8->vfunc_03();
    }
}

// ============================================================================
// [PARTIAL 13/13 B] sub_004D08C0 (PC 0x004D08C0) | RRutherrfordd (Founder) at 2026-12-01 17:26:57
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D08C0.cpp --va 0x004D08C0 --bin pc --match 'sub_004D08C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D08C0
// unit: same source as xb 0x000AB140 (sub_000AB140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D08C0 (0x000AB140, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D08C0
{
public:
    int sub_004D08C0(int a1);
    char m_pad00[0x5B4];
    int m_Field5B4; // +0x5B4
};

int Class_004D08C0::sub_004D08C0(int a1)
{
    m_Field5B4 = m_Field5B4 | a1;
    return a1;
}

// ============================================================================
// [PARTIAL 15/15 B] sub_004D08D0 (PC 0x004D08D0) | RRutherrfordd (Founder) at 2026-12-01 17:26:57
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D08D0.cpp --va 0x004D08D0 --bin pc --match 'sub_004D08D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D08D0
// unit: same source as xb 0x000AB160 (sub_000AB160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D08D0 (0x000AB160, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D08D0
{
public:
    int sub_004D08D0(int a1);
    char m_pad00[0x5B4];
    int m_Field5B4; // +0x5B4
};

int Class_004D08D0::sub_004D08D0(int a1)
{
    m_Field5B4 = m_Field5B4 & (~a1);
    return ~a1;
}

// ============================================================================
// [PARTIAL 21/21 B] sub_004D08E0 (PC 0x004D08E0) | RRutherrfordd (Founder) at 2026-12-01 17:26:58
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D08E0.cpp --va 0x004D08E0 --bin pc --match 'sub_004D08E0@Class_004D08E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D08E0
// what: Keeps only the given mask bits of the flags word at +0x5B4 and returns 1 when any is left, otherwise 0.
// how: twin
// unit: same source as xb 0x000AB180 (xb_000AB180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004D08E0
{
public:
    int sub_004D08E0(unsigned int mask);
    char m_pad00[0x5B4];
    unsigned int m_Field5B4;     // +0x5B4
};

int Class_004D08E0::sub_004D08E0(unsigned int mask)
{
    m_Field5B4 &= mask;
    return m_Field5B4 != 0;
}

// ============================================================================
// [PARTIAL 30/30 B] sub_004D0920 (PC 0x004D0920) | RRutherrfordd (Founder) at 2026-12-01 17:26:59
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D0920.cpp --va 0x004D0920 --bin pc --match 'sub_004D0920' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0920
// unit: same source as xb 0x000AB1C0 (sub_000AB1C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0920 (0x000AB1C0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0920
{
public:
    int sub_004D0920();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

int Class_004D0920::sub_004D0920()
{
    int r_eax, r_edx;

    r_edx = m_Field0C;
    if (r_edx) {
        r_eax = m_Field5BA;
        if (!((unsigned char)r_eax)) {
            r_eax = *(int*)(r_edx + 12);
            if (r_eax) goto L_1E;
        }
        r_eax = *(int*)(r_edx + 8);
        return r_eax;
    }
    r_eax = 0;
L_1E:
    return r_eax;
}

// ============================================================================
// [PARTIAL 41/41 B] sub_004D0940 (PC 0x004D0940) | RRutherrfordd (Founder) at 2026-12-01 17:27:00
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D0940.cpp --va 0x004D0940 --bin pc --match 'sub_004D0940' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0940
// unit: same source as xb 0x000AB1E0 (sub_000AB1E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0940 (0x000AB1E0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0940
{
public:
    int sub_004D0940();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

int Class_004D0940::sub_004D0940()
{
    int r_eax, t1;

    r_eax = m_Field0C;
    if (!r_eax) goto L_27;
    if (!m_Field5BA) {
        t1 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_1C;
        r_eax = t1;
        goto L_1F;
    }
L_1C:
    r_eax = *(int*)(r_eax + 8);
L_1F:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 12);
        return r_eax;
    }
L_27:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 41/41 B] sub_004D0970 (PC 0x004D0970) | RRutherrfordd (Founder) at 2026-12-01 17:27:01
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D0970.cpp --va 0x004D0970 --bin pc --match 'sub_004D0970' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0970
// unit: same source as xb 0x000AB210 (sub_000AB210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0970 (0x000AB210, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0970
{
public:
    int sub_004D0970();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

int Class_004D0970::sub_004D0970()
{
    int r_eax, t1;

    r_eax = m_Field0C;
    if (!r_eax) goto L_27;
    if (!m_Field5BA) {
        t1 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_1C;
        r_eax = t1;
        goto L_1F;
    }
L_1C:
    r_eax = *(int*)(r_eax + 8);
L_1F:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 24);
        return r_eax;
    }
L_27:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 41/41 B] sub_004D09A0 (PC 0x004D09A0) | RRutherrfordd (Founder) at 2026-12-01 17:27:02
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D09A0.cpp --va 0x004D09A0 --bin pc --match 'sub_004D09A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D09A0
// unit: same source as xb 0x000AB240 (sub_000AB240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D09A0 (0x000AB240, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D09A0
{
public:
    int sub_004D09A0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

int Class_004D09A0::sub_004D09A0()
{
    int r_eax, t1;

    r_eax = m_Field0C;
    if (!r_eax) goto L_27;
    if (!m_Field5BA) {
        t1 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_1C;
        r_eax = t1;
        goto L_1F;
    }
L_1C:
    r_eax = *(int*)(r_eax + 8);
L_1F:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 20);
        return r_eax;
    }
L_27:
    r_eax = 0;
    return r_eax;
}

// ============================================================================
// [PARTIAL 47/47 B] sub_004D0A80 (PC 0x004D0A80) | RRutherrfordd (Founder) at 2026-12-01 17:27:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D0A80.cpp --va 0x004D0A80 --bin pc --match 'sub_004D0A80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0A80
// unit: same source as xb 0x000AB320 (sub_000AB320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004D0A80 (0x000AB320, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D0A80
{
public:
    int sub_004D0A80();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x244];
    bool m_Field254; // +0x254
    char m_pad255[0xB];
    bool m_Field260; // +0x260
};

int Class_004D0A80::sub_004D0A80()
{
    int t1, t2;

    t1 = m_Field0C;
    if (m_Field0C) {
        t2 = *(int*)(t1 + 4);
        if (!*(int*)(t1 + 4)) goto L_2F;
        if (!*(int*)(t2 + 28)) goto L_2F;
        if (!m_Field254) goto L_2F;
        if (!m_Field260) goto L_2F;
        return 1;
    }
L_2F:
    return 0;
}

// ============================================================================
// [PARTIAL 40/40 B] sub_004D0D90 (PC 0x004D0D90) | RRutherrfordd (Founder) at 2026-12-01 17:27:03
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D0D90.cpp --va 0x004D0D90 --bin pc --match 'sub_004D0D90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0D90
// unit: same source as xb 0x000AB540 (sub_000AB540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0D90 (0x000AB540, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004CD250(int);
};

class Class_004D0D90
{
public:
    void sub_004D0D90(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x5AA];
    bool m_Field5BA; // +0x5BA
};

void Class_004D0D90::sub_004D0D90(int a1)
{
    int r_eax;

    r_eax = m_Field5BA;
    if ((unsigned char)r_eax) {
        r_eax = m_Field0C;
        if (!r_eax) goto L_26;
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_26;
        r_eax = *(int*)(r_eax + 20);
        if (!r_eax) goto L_26;
        ((Object*)r_eax)->sub_004CD250(a1);
    }
L_26:
    return;
}

// ============================================================================
// [PARTIAL 79/79 B] sub_004D0FE0 (PC 0x004D0FE0) | RRutherrfordd (Founder) at 2026-12-01 17:27:04
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D0FE0.cpp --va 0x004D0FE0 --bin pc --match 'sub_004D0FE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D0FE0
// unit: same source as xb 0x000AB7C0 (sub_000AB7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0FE0 (0x000AB7C0, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4E4
{
    int sub_004DE240(int);
    void sub_00409CF0(int);
};

class Class_004D0FE0
{
public:
    void sub_004D0FE0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x18];
    int m_Field28; // +0x28
    char m_pad2C[0x4B8];
    Field4E4 m_Field4E4; // +0x4E4
    char m_pad4E5[0xD5];
    bool m_Field5BA; // +0x5BA
};

void Class_004D0FE0::sub_004D0FE0()
{
    int r_eax, t1;

    r_eax = m_Field28;
    if (!r_eax) goto L_4F;
    r_eax = m_Field0C;
    if (!r_eax) goto L_32;
    if (!m_Field5BA) {
        t1 = *(int*)(r_eax + 12);
        if (!*(int*)(r_eax + 12)) goto L_26;
        r_eax = t1;
        goto L_29;
    }
L_26:
    r_eax = *(int*)(r_eax + 8);
L_29:
    if (r_eax) {
        r_eax = *(int*)(r_eax + 12);
        goto L_34;
    }
L_32:
    r_eax = 0;
L_34:
    m_Field4E4.sub_00409CF0(r_eax);
    r_eax = m_Field28;
    r_eax = m_Field4E4.sub_004DE240(r_eax);
L_4F:
    return;
}

// ============================================================================
// [PARTIAL 143/143 B] sub_004D15F0 (PC 0x004D15F0) | RRutherrfordd (Founder) at 2026-12-01 17:27:05
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D15F0.cpp --va 0x004D15F0 --bin pc --match 'sub_004D15F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D15F0
// unit: same source as xb 0x000ABBD0 (sub_000ABBD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004D15F0 (0x000ABBD0, 145 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field188
{
    void sub_004DCA20();
};

struct Field1AC
{
    void sub_004DC740();
};

struct Field1B8
{
    void sub_004DC760();
};

struct Field254
{
    void sub_004DC800();
};

struct Field28
{
    void sub_006C8030();
};

struct Field52C
{
    void sub_004DDB90();
};

struct Field88
{
    void sub_004DE580();
};

extern "C" void __cdecl sub_00420810(int, int);
extern "C" void __cdecl sub_00420870(int, int);

class Class_004D15F0
{
public:
    void sub_004D15F0();
    int sub_004D0FB0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    Field28* m_Field28; // +0x28
    char m_pad2C[0x8];
    int m_Field34; // +0x34
    char m_pad38[0x50];
    Field88 m_Field88; // +0x88
    char m_pad89[0x7F];
    Field88 m_Field108; // +0x108
    char m_pad109[0x7F];
    Field188 m_Field188; // +0x188
    char m_pad189[0x23];
    Field1AC m_Field1AC; // +0x1AC
    char m_pad1AD[0xB];
    Field1B8 m_Field1B8; // +0x1B8
    char m_pad1B9[0x9B];
    Field254 m_Field254; // +0x254
    char m_pad255[0x2D7];
    Field52C m_Field52C; // +0x52C
};

void Class_004D15F0::sub_004D15F0()
{
    int r_eax;

    m_Field188.sub_004DCA20();
    m_Field1B8.sub_004DC760();
    m_Field254.sub_004DC800();
    m_Field1AC.sub_004DC740();
    m_Field88.sub_004DE580();
    m_Field108.sub_004DE580();
    r_eax = m_Field20;
    if (r_eax) {
        if (!m_Field24) goto L_85;
        if (!m_Field28) goto L_85;
        sub_00420870(r_eax, (int)(&m_Field34));
        m_Field28->sub_006C8030();
        r_eax = m_Field20;
        sub_00420810(r_eax, (int)(&m_Field34));
        r_eax = sub_004D0FB0();
    }
L_85:
    m_Field52C.sub_004DDB90();
}

// ============================================================================
// [PARTIAL 121/121 B] sub_004D1960 (PC 0x004D1960) | RRutherrfordd (Founder) at 2026-12-01 17:27:06
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D1960.cpp --va 0x004D1960 --bin pc --match 'sub_004D1960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D1960
// unit: same source as xb 0x000ABF50 (sub_000ABF50): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004D1960 (0x000ABF50, 122 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    virtual void vfunc_01();
    bool sub_004444E0(int);
};

extern "C" char DAT_0073A4F4[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_00492520(int, int, int);

class Class_004D1960
{
public:
    void sub_004D1960();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x468];
    bool m_Field474; // +0x474
    char m_pad475[0x3];
    int m_Field478; // +0x478
};

void Class_004D1960::sub_004D1960()
{
    int t1, t3;

    t1 = m_Field478;
    if (m_Field478) {
        ((Object*)t1)->vfunc_01();
    }
    if (m_Field474) {
        t3 = m_Field478;
        m_Field474 = false;
        if (!m_Field478) goto L_33;
        ((Object*)t3)->vfunc_00(0);
    }
L_33:
    if (sub_00443A00(m_Field08)) {
        if (!((Object*)sub_00443A00(m_Field08))->sub_004444E0(17)) goto L_78;
        sub_00492520(sub_00443A00(m_Field08), 1, (int)DAT_0073A4F4);
    }
L_78:
    ;
}

// ============================================================================
// [PARTIAL 90/90 B] sub_004D24C0 (PC 0x004D24C0) | RRutherrfordd (Founder) at 2026-12-01 17:27:07
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D24C0.cpp --va 0x004D24C0 --bin pc --match 'sub_004D24C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D24C0
// unit: same source as xb 0x000ACB40 (sub_000ACB40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D24C0 (0x000ACB40, 90 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004CCEC0(int, int);
    int sub_00673C00();
    void sub_00408CA0(int);
    int sub_00408CD0(int);
};

class Class_004D24C0
{
public:
    void sub_004D24C0(int a1);
};

void Class_004D24C0::sub_004D24C0(int a1)
{
    int r_ebx, r_edi, r_esi, t1, t2, t3;

    r_ebx = 0;
    r_edi = (int)this;
    t1 = *(int*)(r_edi + 12);
    r_ebx |= -1;
    if (t1) {
        t2 = *(int*)t1;
        if (!*(int*)t1) goto L_2B;
        t3 = *(int*)t2;
        if (!*(int*)t2) goto L_2B;
        r_ebx = ((Object*)t3)->sub_004CCEC0(a1, 1);
    }
L_2B:
    r_esi = 0;
    r_edi += 684;
    do {
        if (((Object*)((Object*)r_edi)->sub_00408CD0(r_esi))->sub_00673C00() == r_ebx) {
            ((Object*)r_edi)->sub_00408CA0(r_esi);
        }
        r_esi += 1;
    } while (r_esi < 6);
}

// ============================================================================
// [PARTIAL 45/45 B] sub_004D3D10 (PC 0x004D3D10) | RRutherrfordd (Founder) at 2026-12-01 17:27:08
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D3D10.cpp --va 0x004D3D10 --bin pc --match 'sub_004D3D10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D3D10
// unit: same source as xb 0x000AEA00 (sub_000AEA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D3D10 (0x000AEA00, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field49C
{
    void sub_004DCEF0(int);
};

extern "C" void __cdecl sub_004D2EB0(void);

class Class_004D3D10
{
public:
    void sub_004D3D10(int a1);
    char m_pad00[0x49C];
    Field49C m_Field49C; // +0x49C
    char m_pad49D[0x3F];
    int m_Field4DC; // +0x4DC
    char m_pad4E0[0xA0];
    unsigned char m_Field580; // +0x580
};

void Class_004D3D10::sub_004D3D10(int a1)
{
    m_Field580 = (unsigned char)a1;
    if (m_Field4DC) {
        sub_004D2EB0();
    }
    m_Field49C.sub_004DCEF0(a1);
}

// ============================================================================
// [PARTIAL 22/22 B] PlaneCollisionCalculator::vfunc_00 (PC 0x004D6DB0) | RRutherrfordd (Founder) at 2026-12-01 17:27:08
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D6DB0.cpp --va 0x004D6DB0 --bin pc --match 'vfunc_00@PlaneCollisionCalculator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D6DB0
// what: Returns what slot 3 of the object at +0x04 answers; false when there is none.
// how: twin
// unit: same source as xb 0x000B2050 (xb_000B2050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_004D6DB0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03();     // +0x0C
};

class PlaneCollisionCalculator
{
public:
    virtual bool vfunc_00(int a1, int a2);
    Object_004D6DB0* m_Field04;  // +0x04
};

bool PlaneCollisionCalculator::vfunc_00(int a1, int a2)
{
    if (!m_Field04) {
        return false;
    }
    return m_Field04->vfunc_03();
}

// ============================================================================
// [PARTIAL 21/21 B] WheelCollisionCalculator::vfunc_00 (PC 0x004D6DF0) | RRutherrfordd (Founder) at 2026-12-01 17:27:09
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D6DF0.cpp --va 0x004D6DF0 --bin pc --match 'vfunc_00@WheelCollisionCalculator@@|vfunc_00@WheelCollisionCalculator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D6DF0
// what: If m_Field04 is non-null, calls sub_000BCAD0 and stores its negated float result at +0x08.
// how: twin
// unit: same source as xb 0x000B2080 (WheelCollisionCalculator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class WheelCollisionCalculator
{
public:
    virtual void vfunc_00();
    float sub_004E1200();
    int m_Field04; // +0x04
    float m_Field08; // +0x08
};

void WheelCollisionCalculator::vfunc_00()
{
    if (m_Field04) {
        m_Field08 = -sub_004E1200();
    }
}

// ============================================================================
// [PARTIAL 21/21 B] sub_004DA1A0 (PC 0x004DA1A0) | RRutherrfordd (Founder) at 2026-12-01 17:27:10
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DA1A0.cpp --va 0x004DA1A0 --bin pc --match 'sub_004DA1A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DA1A0
// unit: same source as xb 0x000B59F0 (sub_000B59F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000A83E0 (Proto 0x000A83E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DA1A0 (Proto 0x000B59F0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DA1A0
{
public:
    int sub_004DA1A0();
    char m_pad00[0x40];
    bool m_Field40; // +0x40
    bool m_Field41; // +0x41
};

int Class_004DA1A0::sub_004DA1A0()
{
    if (!m_Field40) {
        if (m_Field41) goto L_11;
        return 0;
    }
L_11:
    return 1;
}

// ============================================================================
// [PARTIAL 24/24 B] sub_004DA580 (PC 0x004DA580) | RRutherrfordd (Founder) at 2026-12-01 17:27:11
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DA580.cpp --va 0x004DA580 --bin pc --match 'sub_004DA580@Class_004DA580' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DA580
// what: Sets one flag bit (bit 4 of the byte at +0x98) from a bool.
// how: twin
// unit: same source as xb 0x000B5CB0 (xb_000B5CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004DA580
{
public:
    void sub_004DA580(bool value);
    char m_pad00[0x98];
    unsigned char m_Flag0 : 1;       // +0x98
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

void Class_004DA580::sub_004DA580(bool value)
{
    m_Flag4 = value;
}

// ============================================================================
// [PARTIAL 48/48 B] sub_004DB4C0 (PC 0x004DB4C0) | RRutherrfordd (Founder) at 2026-12-01 17:27:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DB4C0.cpp --va 0x004DB4C0 --bin pc --match 'sub_004DB4C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DB4C0
// unit: same source as xb 0x000B68C0 (sub_000B68C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DB4C0 (0x000B68C0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DE490();
};

extern "C" int __cdecl sub_0043CE70(int);
extern "C" int __cdecl sub_004D07C0(void);

class Class_004DB4C0
{
public:
    void sub_004DB4C0();
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

void Class_004DB4C0::sub_004DB4C0()
{
    int r_eax, t2;

    r_eax = m_Field34;
    if (r_eax) {
        r_eax = sub_004D07C0();
        t2 = m_Field34;
        if (m_Field34) {
            ((Object*)t2)->sub_004DE490();
            r_eax = sub_0043CE70(t2);
        }
        m_Field34 = 0;
    }
    return;
}

// ============================================================================
// [PARTIAL 76/76 B] sub_004DC980 (PC 0x004DC980) | RRutherrfordd (Founder) at 2026-12-01 17:27:12
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DC980.cpp --va 0x004DC980 --bin pc --match 'sub_004DC980' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DC980
// unit: same source as xb 0x000B7FE0 (sub_000B7FE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AA930 (Proto 0x000AA930), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DC980 (Proto 0x000B7FE0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DC980
{
public:
    virtual int vfunc_00(int);
    bool sub_004DC980(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_004DC980::sub_004DC980(int a1)
{
    int r_ecx, r_edi, t3;

    r_ecx = (int)this;
    if (!a1) {
        return false;
    }
    r_edi = 0;
    if (m_Field08 > 0) {
        do {
            r_ecx = (int)this;
            if (a1 == vfunc_00(r_edi)) {
                r_ecx = m_Field04;
                if (!*(unsigned char*)(r_edi + r_ecx)) goto L_44;
            }
            t3 = m_Field08;
            r_edi += 1;
        } while (r_edi < t3);
    }
    return false;
L_44:
    return true;
}

// ============================================================================
// [PARTIAL 9/9 B] sub_004DD0A0 (PC 0x004DD0A0) | RRutherrfordd (Founder) at 2026-12-01 17:27:13
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DD0A0.cpp --va 0x004DD0A0 --bin pc --match 'sub_004DD0A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD0A0
// what: Says whether the pointer at +0x4 is set.
// how: twin
// unit: same source as xb 0x000B8530 (sub_000B8530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004DD0A0
{
public:
    int sub_004DD0A0();
    char m_pad00[0x4];
    void* m_Field4; // +0x4
};

int Class_004DD0A0::sub_004DD0A0()
{
    return m_Field4 != 0;
}

// ============================================================================
// [PARTIAL 27/27 B] sub_004DD190 (PC 0x004DD190) | RRutherrfordd (Founder) at 2026-12-01 17:27:14
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DD190.cpp --va 0x004DD190 --bin pc --match 'sub_004DD190' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD190
// unit: same source as xb 0x000B8620 (sub_000B8620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD190 (0x000B8620, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DD190
{
public:
    int sub_004DD190();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004DD190::sub_004DD190()
{
    int t1;

    t1 = m_Field00;
    if (m_Field00) {
        if (!*(int*)(t1 + 4)) goto L_1A;
        if (m_Field04 < 0) goto L_1A;
        return 1;
    }
L_1A:
    return 0;
}

// ============================================================================
// [PARTIAL 46/46 B] sub_004DD210 (PC 0x004DD210) | RRutherrfordd (Founder) at 2026-12-01 17:27:15
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DD210.cpp --va 0x004DD210 --bin pc --match 'sub_004DD210' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD210
// unit: same source as xb 0x000B86A0 (sub_000B86A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD210 (0x000B86A0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DBE20();
};

class Class_004DD210
{
public:
    void sub_004DD210();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x78];
    bool m_Field84; // +0x84
};

void Class_004DD210::sub_004DD210()
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field08);
    r_edi = 30;
    do {
        if (*(int*)r_esi) {
            ((Object*)*(int*)r_esi)->sub_004DBE20();
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
    m_Field84 = false;
}

// ============================================================================
// [PARTIAL 42/42 B] sub_004DD240 (PC 0x004DD240) | RRutherrfordd (Founder) at 2026-12-01 17:27:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DD240.cpp --va 0x004DD240 --bin pc --match 'sub_004DD240' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD240
// unit: same source as xb 0x000B86D0 (sub_000B86D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD240 (0x000B86D0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DC570(int);
};

class Class_004DD240
{
public:
    void sub_004DD240(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_004DD240::sub_004DD240(int a1)
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field08);
    r_edi = 30;
    do {
        if (*(int*)r_esi) {
            ((Object*)*(int*)r_esi)->sub_004DC570(a1);
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}

// ============================================================================
// [PARTIAL 63/63 B] sub_004DD290 (PC 0x004DD290) | RRutherrfordd (Founder) at 2026-12-01 17:27:16
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DD290.cpp --va 0x004DD290 --bin pc --match 'sub_004DD290' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD290
// unit: same source as xb 0x000B8720 (sub_000B8720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD290 (0x000B8720, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004DA430(int, int, int);
};

class Class_004DD290
{
public:
    int sub_004DD290(int a1, int a2);
};

int Class_004DD290::sub_004DD290(int a1, int a2)
{
    int r_eax, t1;

    r_eax = (int)this;
    if (!a2) goto L_3D;
    if (a1 < 0) goto L_3D;
    if (a1 >= 30) goto L_3D;
    if (!*(int*)(r_eax + (a1 * 4) + 8)) {
        *(int*)(r_eax + (a1 * 4) + 8) = a2;
        r_eax = *(int*)r_eax;
        if (!r_eax) goto L_3C;
        t1 = *(int*)(r_eax + 860);
        if (!*(int*)(r_eax + 860)) goto L_3C;
        r_eax = ((Object*)a2)->sub_004DA430(a1, t1, r_eax);
    }
L_3C:
L_3D:
    return r_eax;
}

// ============================================================================
// [PARTIAL 38/38 B] sub_004DD370 (PC 0x004DD370) | RRutherrfordd (Founder) at 2026-12-01 17:27:17
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DD370.cpp --va 0x004DD370 --bin pc --match 'sub_004DD370' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD370
// unit: same source as xb 0x000B8810 (sub_000B8810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD370 (0x000B8810, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DB0E0();
};

class Class_004DD370
{
public:
    void sub_004DD370();
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_004DD370::sub_004DD370()
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field08);
    r_edi = 30;
    do {
        if (*(int*)r_esi) {
            ((Object*)*(int*)r_esi)->sub_004DB0E0();
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}

// ============================================================================
// [PARTIAL 9/9 B] sub_004DD450 (PC 0x004DD450) | RRutherrfordd (Founder) at 2026-12-01 17:27:18
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DD450.cpp --va 0x004DD450 --bin pc --match 'sub_004DD450' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD450
// what: Says whether the pointer at +0xC is set.
// how: twin
// unit: same source as xb 0x000B8900 (sub_000B8900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004DD450
{
public:
    int sub_004DD450();
    char m_pad00[0xC];
    void* m_FieldC; // +0xC
};

int Class_004DD450::sub_004DD450()
{
    return m_FieldC != 0;
}

// ============================================================================
// [PARTIAL 70/70 B] sub_004DE510 (PC 0x004DE510) | RRutherrfordd (Founder) at 2026-12-01 17:27:19
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DE510.cpp --va 0x004DE510 --bin pc --match 'sub_004DE510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DE510
// unit: same source as xb 0x000B9700 (sub_000B9700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DE510 (0x000B9700, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_006C7D20();
};

struct Object
{
    int sub_00420180(int);
};

extern "C" void __cdecl sub_00421CF0(int, int);

class Class_004DE510
{
public:
    void sub_004DE510();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    bool m_Field0C; // +0x0C
    char m_pad0D[0x27];
    bool m_Field34; // +0x34
};

void Class_004DE510::sub_004DE510()
{
    int r_eax, t2;

    r_eax = m_Field0C;
    if ((unsigned char)r_eax) {
        r_eax = m_Field34;
        if ((unsigned char)r_eax) goto L_47;
        if (*(int*)m_Field08 & 1) {
            m_Field08->sub_006C7D20();
        }
        r_eax = m_Field00;
        if (!r_eax) goto L_47;
        if (!m_Field04) goto L_47;
        t2 = *(int*)r_eax;
        m_Field34 = true;
        sub_00421CF0(r_eax, 0);
        r_eax = ((Object*)t2)->sub_00420180(1);
    }
L_47:
    return;
}

// ============================================================================
// [PARTIAL 126/126 B] sub_004DEA70 (PC 0x004DEA70) | RRutherrfordd (Founder) at 2026-12-01 17:27:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DEA70.cpp --va 0x004DEA70 --bin pc --match 'sub_004DEA70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DEA70
// unit: same source as xb 0x000B9DD0 (sub_000B9DD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AC6E0 (Proto 0x000AC6E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DEA70 (Proto 0x000B9DD0, 128 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00463B70(int);
extern "C" void __cdecl sub_00463C10(int, int);
extern "C" void __cdecl sub_00463D30(int, int);

class Class_004DEA70
{
public:
    void sub_004DEA70(bool a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_004DEA70::sub_004DEA70(bool a1)
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = m_Field00;
    if (r_eax) {
        r_ecx = *(int*)(r_eax + 4);
        if (!r_ecx) goto L_1E;
        r_ecx = m_Field04;
        if (r_ecx < 0) goto L_1E;
        r_ecx = 1;
        goto L_20;
    }
L_1E:
    r_ecx = 0;
L_20:
    if (a1 == ((unsigned char)r_ecx)) goto L_7C;
    if (a1) {
        if (!r_eax) goto L_7C;
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_7C;
        r_eax = sub_00463B70(r_eax);
        m_Field04 = r_eax;
        return;
    }
    if (r_eax) {
        r_eax = *(int*)(r_eax + 4);
        if (!r_eax) goto L_63;
        r_ecx = m_Field04;
        if (r_ecx < 0) goto L_63;
        sub_00463D30(r_eax, r_ecx);
    }
L_63:
    r_eax = m_Field04;
    r_ecx = m_Field00;
    sub_00463C10(*(int*)(r_ecx + 4), r_eax);
    m_Field04 = -1;
L_7C:
    ;
}

// ============================================================================
// [PARTIAL 62/62 B] sub_004DEC10 (PC 0x004DEC10) | RRutherrfordd (Founder) at 2026-12-01 17:27:20
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004DEC10.cpp --va 0x004DEC10 --bin pc --match 'sub_004DEC10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DEC10
// unit: same source as xb 0x000B9F40 (sub_000B9F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DEC10 (0x000B9F40, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

struct Object2
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
};

class Class_004DEC10
{
public:
    void sub_004DEC10();
};

void Class_004DEC10::sub_004DEC10()
{
    int r_edi, r_esi, t1, t3;

    r_esi = (int)this;
    t1 = *(int*)(r_esi + 4);
    if (*(int*)(r_esi + 4)) {
        ((Object*)t1)->vfunc_01();
        *(int*)(r_esi + 4) = 0;
    }
    r_esi += 8;
    r_edi = 30;
    do {
        t3 = *(int*)r_esi;
        if (*(int*)r_esi) {
            ((Object2*)t3)->vfunc_01(1);
            *(int*)r_esi = 0;
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}

// ============================================================================
// [PARTIAL 72/72 B] sub_004E0530 (PC 0x004E0530) | RRutherrfordd (Founder) at 2026-12-01 17:27:21
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E0530.cpp --va 0x004E0530 --bin pc --match 'sub_004E0530' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E0530
// unit: same source as xb 0x000BC3B0 (sub_000BC3B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E0530 (0x000BC3B0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041FE50();
};

class Class_004E0530
{
public:
    void sub_004E0530(int a1, int a2);
    void sub_004DCBF0(int, int);
    void sub_004DFAB0(int);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

void Class_004E0530::sub_004E0530(int a1, int a2)
{
    int t2;

    if (a1) {
        m_Field14 = *(int*)(a1 + 12);
        sub_004DCBF0(a1, a2);
        t2 = m_Field00;
        if (!m_Field00) goto L_44;
        if (!*(bool*)(a1 + 16)) goto L_44;
        m_Field08 = *(int*)(((Object*)*(int*)t2)->sub_0041FE50() + 44);
        sub_004DFAB0(m_Field10);
    }
L_44:
    ;
}

// ============================================================================
// [PARTIAL 57/57 B] sub_004E1F40 (PC 0x004E1F40) | RRutherrfordd (Founder) at 2026-12-01 17:27:22
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E1F40.cpp --va 0x004E1F40 --bin pc --match 'sub_004E1F40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E1F40
// unit: same source as xb 0x000BD360 (sub_000BD360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E1F40 (0x000BD360, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DE490();
};

extern "C" int __cdecl sub_0043CE70(int);
extern "C" int __cdecl sub_004D07C0(void);

class Class_004E1F40
{
public:
    void sub_004E1F40();
    char m_pad00[0x8C];
    int m_Field8C; // +0x8C
};

void Class_004E1F40::sub_004E1F40()
{
    int r_eax, t2;

    r_eax = m_Field8C;
    if (r_eax) {
        r_eax = sub_004D07C0();
        t2 = m_Field8C;
        if (m_Field8C) {
            ((Object*)t2)->sub_004DE490();
            r_eax = sub_0043CE70(t2);
        }
        m_Field8C = 0;
    }
}

// ============================================================================
// [PARTIAL 48/48 B] sub_004E5DA0 (PC 0x004E5DA0) | RRutherrfordd (Founder) at 2026-12-01 17:27:23
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E5DA0.cpp --va 0x004E5DA0 --bin pc --match 'sub_004E5DA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E5DA0
// unit: same source as xb 0x000C2380 (sub_000C2380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E5DA0 (0x000C2380, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E5DA0
{
public:
    int sub_004E5DA0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004E5DA0::sub_004E5DA0()
{
    int r_eax, r_edx, t1, t2;

    r_edx = m_Field04;
    r_eax = 0;
    if (!r_edx) goto L_33;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_26;
        t2 = *(int*)(r_edx + 12);
        if (!*(int*)(r_edx + 12)) goto L_26;
        r_edx = t2;
        goto L_29;
    }
L_26:
    r_edx = *(int*)(r_edx + 8);
L_29:
    if (r_edx) {
        r_eax = *(int*)(r_edx + 624);
    }
L_33:
    return r_eax;
}

// ============================================================================
// [PARTIAL 48/48 B] sub_004E5DD0 (PC 0x004E5DD0) | RRutherrfordd (Founder) at 2026-12-01 17:27:24
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E5DD0.cpp --va 0x004E5DD0 --bin pc --match 'sub_004E5DD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E5DD0
// unit: same source as xb 0x000C23C0 (sub_000C23C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E5DD0 (0x000C23C0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E5DD0
{
public:
    int sub_004E5DD0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004E5DD0::sub_004E5DD0()
{
    int r_eax, r_edx, t1, t2;

    r_edx = m_Field04;
    r_eax = 0;
    if (!r_edx) goto L_33;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_26;
        t2 = *(int*)(r_edx + 12);
        if (!*(int*)(r_edx + 12)) goto L_26;
        r_edx = t2;
        goto L_29;
    }
L_26:
    r_edx = *(int*)(r_edx + 8);
L_29:
    if (r_edx) {
        r_eax = *(int*)(r_edx + 136);
    }
L_33:
    return r_eax;
}

// ============================================================================
// [PARTIAL 48/48 B] sub_004E5E00 (PC 0x004E5E00) | RRutherrfordd (Founder) at 2026-12-01 17:27:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E5E00.cpp --va 0x004E5E00 --bin pc --match 'sub_004E5E00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E5E00
// unit: same source as xb 0x000C2400 (sub_000C2400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E5E00 (0x000C2400, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E5E00
{
public:
    int sub_004E5E00();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004E5E00::sub_004E5E00()
{
    int r_eax, r_edx, t1, t2;

    r_edx = m_Field04;
    r_eax = 0;
    if (!r_edx) goto L_33;
    t1 = m_Field00;
    if (m_Field00) {
        if (*(bool*)(t1 + 1466)) goto L_26;
        t2 = *(int*)(r_edx + 12);
        if (!*(int*)(r_edx + 12)) goto L_26;
        r_edx = t2;
        goto L_29;
    }
L_26:
    r_edx = *(int*)(r_edx + 8);
L_29:
    if (r_edx) {
        r_eax = r_edx + 152;
    }
L_33:
    return r_eax;
}

// ============================================================================
// [PARTIAL 86/86 B] sub_004E79D0 (PC 0x004E79D0) | RRutherrfordd (Founder) at 2026-12-01 17:27:25
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E79D0.cpp --va 0x004E79D0 --bin pc --match 'sub_004E79D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E79D0
// unit: same source as xb 0x000C40B0 (sub_000C40B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E79D0 (0x000C40B0, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_004E7570(int, int);
};

struct Field5C
{
    void sub_004E76B0(int, int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004E79D0
{
public:
    void sub_004E79D0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x3C];
    Field48 m_Field48; // +0x48
    char m_pad49[0x13];
    Field5C m_Field5C; // +0x5C
    char m_pad5D[0x17];
    Field5C m_Field74; // +0x74
};

void Class_004E79D0::sub_004E79D0()
{
    if (m_Field08) {
        m_Field48.sub_004E7570(m_Field08, sub_00443A00(m_Field04));
        m_Field5C.sub_004E76B0(m_Field08, sub_00443A00(m_Field04));
        m_Field74.sub_004E76B0(m_Field08, sub_00443A00(m_Field04));
    }
}

// ============================================================================
// [PARTIAL 83/83 B] sub_004E7BB0 (PC 0x004E7BB0) | RRutherrfordd (Founder) at 2026-12-01 17:27:26
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E7BB0.cpp --va 0x004E7BB0 --bin pc --match 'sub_004E7BB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E7BB0
// unit: same source as xb 0x000C4290 (sub_000C4290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E7BB0 (0x000C4290, 84 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_004E79D0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004E7BB0
{
public:
    void sub_004E7BB0(int a1);
    void sub_004E7400(int, int);
    void sub_004E7A30(int, int, int);
    int m_Field00; // +0x00
    Field04* m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_004E7BB0::sub_004E7BB0(int a1)
{
    Field04* t1;
    int t3, t4;

    t1 = m_Field04;
    if (!m_Field04) goto L_50;
    if (!m_Field08) goto L_50;
    if (!m_Field00) goto L_50;
    t3 = *(int*)((int)t1 + 8);
    t4 = sub_00443A00(*(int*)((int)t1 + 4));
    if (t3) {
        if (!t4) goto L_4F;
        sub_004E7A30(a1, t3, t4);
        sub_004E7400(a1, t3);
        m_Field04->sub_004E79D0();
    }
L_4F:
L_50:
    ;
}

