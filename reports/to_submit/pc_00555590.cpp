// verify: python portal/verify.py reports/to_submit/pc_00555590.cpp --va 0x00555590 --bin pc --match 'vfunc_32@CarAITask_TrafficCop@@|vfunc_32@CarAITask_TrafficCop@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00555590
// unit: same source as xb 0x00146FB0 (CarAITask_TrafficCop::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// CarAITask_TrafficCop::vfunc_32 (0x00146FB0, 121 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00636510(int);
    int sub_00636650();
};

extern "C" int DAT_007CE0B8;
extern "C" int __cdecl sub_004028C0(int, int);
extern "C" int __cdecl sub_00443A00(int);

class CarAITask_TrafficCop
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
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    char m_pad24[0x4];
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    char m_pad30[0x10];
    int m_Field40; // +0x40
};

void CarAITask_TrafficCop::vfunc_32()
{
    int t2, t5;

    m_Field20 = 0;
    t2 = sub_00443A00(m_Field28);
    if (t2) {
        if (!*(int*)(t2 + 152)) goto L_76;
        t5 = ((Object*)sub_00443A00(m_Field2C))->sub_00636650();
        if (!t5) goto L_76;
        if (!((Object*)t5)->sub_00636510(0)) goto L_76;
        m_Field20 = DAT_007CE0B8;
        if (sub_004028C0(m_Field40, 0)) {
            *(int*)(t2 + 36) = m_Field40;
            return;
        }
        m_Field40 = 0;
    }
L_76:
    ;
}
