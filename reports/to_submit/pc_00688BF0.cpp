// verify: python portal/verify.py reports/to_submit/pc_00688BF0.cpp --va 0x00688BF0 --bin pc --match 'vfunc_08@Light@pure3d@@|vfunc_08@Light@pure3d@'
// bin: pc
// va: 0x00688BF0
// what: When a light slot is held, releases it through the global device, clears the flag at +0x0C and forgets the slot.
// unit: same class as its Xbox twin xb 0x0025FD70; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// Same machine code as pure3d::Light::vfunc_08 (Proto 0x00217AB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Light::vfunc_08 (Proto 0x0025FD70, 41 bytes)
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
    virtual int vfunc_46(int, int);
};

extern "C" int DAT_00831684;

namespace pure3d {

class Light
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
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
    char m_pad0D[0x17];
    int m_Field24; // +0x24
};

int Light::vfunc_08()
{
    int r_eax;

    r_eax = m_Field24;
    if (r_eax != -1) {
        r_eax = ((Object*)DAT_00831684)->vfunc_46(r_eax, 0);
        m_Field0C = false;
        m_Field24 = -1;
    }
    return r_eax;
}

}
