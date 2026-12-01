// verify: python portal/verify.py reports/to_submit/pc_00630AE0.cpp --va 0x00630AE0 --bin pc --match 'vfunc_11@MortarTemplate@@|vfunc_11@MortarTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00630AE0
// unit: same source as xb 0x002120F0 (MortarTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// MortarTemplate::vfunc_11 (0x002120F0, 131 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004AC2D0();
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
};

extern "C" int __cdecl sub_00443A00(int);

class MortarTemplate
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    Field24 m_Field24; // +0x24
    char m_pad25[0xB];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    char m_pad38[0x20];
    int m_Field58; // +0x58
    char m_pad5C[0xD0];
    int m_Field12C; // +0x12C
    char m_pad130[0x8];
    int m_Field138; // +0x138
    int m_Field13C; // +0x13C
    char m_pad140[0x8];
    int m_Field148; // +0x148
    char m_pad14C[0x4];
    int m_Field150; // +0x150
    char m_pad154[0xC];
    int m_Field160; // +0x160
};

void MortarTemplate::vfunc_11()
{
    int r_ebp, r_esi;

    r_esi = (int)(&m_Field13C);
    r_ebp = 2;
L_13:
    if (sub_00443A00(*(int*)r_esi)) {
        if (!*(bool*)(sub_00443A00(*(int*)r_esi) + 34)) goto L_46;
        ((Object*)sub_00443A00(*(int*)r_esi))->vfunc_11();
    }
L_46:
    r_esi += 4;
    r_ebp -= 1;
    if (r_ebp) goto L_13;
    m_Field24.sub_004AC2D0();
    m_Field150 = 0;
    m_Field138 = 0;
    m_Field148 = 0;
    m_Field160 = 0;
    m_Field12C = 0;
    m_Field30 = 0;
    m_Field34 = 0;
    m_Field58 = 0;
    m_Field22 = false;
}
