// verify: python portal/verify.py reports/to_submit/pc_004EAF60.cpp --va 0x004EAF60 --bin pc --match 'sub_004EAF60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004EAF60
// unit: same source as xb 0x002267B0 (sub_002267B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004EAF60 (0x002267B0, 107 bytes)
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual bool vfunc_18();
};

extern "C" bool DAT_00822AF0;

class Class_004EAF60
{
public:
    void sub_004EAF60(int a1);
    char m_pad00[0xB4];
    int m_FieldB4; // +0xB4
    char m_padB8[0x304];
    bool m_Field3BC; // +0x3BC
};

void Class_004EAF60::sub_004EAF60(int a1)
{
    int r_ebx, r_edi, r_esi;

    if (DAT_00822AF0) goto L_67;
    r_ebx = *(short*)(m_FieldB4 + 56);
    r_edi = 0;
    if (r_ebx <= 0) goto L_65;
L_20:
    r_esi = *(int*)(*(int*)(m_FieldB4 + 48) + (((short)((unsigned short)r_edi)) * 4));
    if (!((Object*)r_esi)->vfunc_18()) {
        if (m_Field3BC) {
            if (!(*(unsigned char*)(r_esi + 233) & 16)) goto L_5F;
        }
        if (*(unsigned char*)(r_esi + 30) & 1) goto L_5F;
        ((Object*)r_esi)->vfunc_09(a1);
    }
L_5F:
    r_edi += 1;
    if (r_edi < r_ebx) goto L_20;
L_65:
L_67:
    ;
}
