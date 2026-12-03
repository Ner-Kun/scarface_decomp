// verify: python portal/verify.py reports/to_submit/pc_0065EB80.cpp --va 0x0065EB80 --bin pc --match 'vfunc_44@d3dExtWin32Control'
// bin: pc
// va: 0x0065EB80
// what: Clears three global flags and passes the four stored values at +0x20..+0x2C to the device context.
// unit: same class as its Xbox twin xb 0x002A0FD0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// pure3d::d3dExtWin32Control::vfunc_44 (0x002A0FD0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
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
    virtual void vfunc_30(int, int, int, int);
};

extern "C" bool DAT_00830A26;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtWin32Control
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
    virtual void vfunc_pad41_0();
    virtual void vfunc_pad41_1();
    virtual void vfunc_pad41_2();
    virtual void vfunc_44();
    char m_pad04[0x8];
    char m_pad0C[0x4];
    Field0C* m_Field10; // +0x10
    char m_pad14[0xC];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void d3dExtWin32Control::vfunc_44()
{
    DAT_00830A27 = false;
    DAT_00830A26 = false;
    DAT_00830A29 = false;
    m_Field10->vfunc_30(m_Field20, m_Field24, m_Field28, m_Field2C);
}

}
