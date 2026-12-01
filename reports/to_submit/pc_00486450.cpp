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
