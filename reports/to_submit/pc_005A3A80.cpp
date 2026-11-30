// verify: python portal/verify.py reports/to_submit/pc_005A3A80.cpp --va 0x005A3A80 --bin pc --match 'vfunc_30@ExoticsHUD2@'
// bin: pc
// va: 0x005A3A80
// what: ExoticsHUD2: clears bits 2..4 of +0x60, keeps the argument's +0x04 in +0x4C, +0x28 = -1, passes each set flag there to slots 35 / 36 / 37, clears +0x4C.
// how: twin
// unit: byte twin of xb 0x00193370 (xb_00193370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Class_00193370_Flags
{
    char m_pad00[0x04];
    bool m_Flag0 : 1;   // +0x04
    bool m_Flag1 : 1;
    bool m_Flag2 : 1;
};

struct Class_00193370_Message
{
    int m_Field00;
    Class_00193370_Flags* m_Field04;   // +0x04
};

class ExoticsHUD2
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
    virtual void vfunc_30(Class_00193370_Message* message);
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35(bool a1, int a2, int a3);
    virtual void vfunc_36(bool a1, int a2);
    virtual void vfunc_37(bool a1, int a2);
    char m_pad04[0x24];
    int m_Field28;                     // +0x28
    char m_pad2C[0x20];
    Class_00193370_Flags* m_Field4C;   // +0x4C
    char m_pad50[0x10];
    unsigned char m_Bits60 : 2;        // +0x60
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

void ExoticsHUD2::vfunc_30(Class_00193370_Message* message)
{
    m_Flag2 = 0;
    m_Flag3 = 0;
    m_Flag4 = 0;
    m_Field4C = message->m_Field04;
    m_Field28 = -1;
    if (m_Field4C->m_Flag0) {
        vfunc_35(m_Field4C->m_Flag0, 0, 0);
    }
    if (m_Field4C->m_Flag1) {
        vfunc_36(m_Field4C->m_Flag1, 0);
    }
    if (m_Field4C->m_Flag2) {
        vfunc_37(m_Field4C->m_Flag2, 0);
    }
    m_Field4C = 0;
}
