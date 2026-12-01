// verify: python portal/verify.py reports/to_submit/pc_005F7C40.cpp --va 0x005F7C40 --bin pc --match 'vfunc_40@DealerSpawnObject@@|vfunc_40@DealerSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F7C40
// unit: same source as xb 0x001DE940 (DealerSpawnObject::vfunc_40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// DealerSpawnObject::vfunc_40 (0x001DE940, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class DealerSpawnObject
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
    virtual int vfunc_40(int a1, int a2);
    char m_pad04[0x94];
    int m_Field98; // +0x98
    int m_Field9C; // +0x9C
};

int DealerSpawnObject::vfunc_40(int a1, int a2)
{
    int r_eax, r_edx;

    r_eax = m_Field98;
    r_eax -= 1;
    m_Field98 = r_eax;
    r_eax = 0;
    r_edx = (int)(&m_Field9C);
L_20:
    if (*(int*)r_edx != a1) {
        r_eax += 1;
        r_edx += 4;
        if (r_eax < 3) goto L_20;
        return r_eax;
    }
    *(int*)((int)this + (r_eax * 4) + 156) = 0;
    return r_eax;
}
