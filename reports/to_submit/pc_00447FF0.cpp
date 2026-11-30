// verify: python portal/verify.py reports/to_submit/pc_00447FF0.cpp --va 0x00447FF0 --bin pc --match 'vfunc_32@BoatAIBehaviour@@|vfunc_32@BoatAIBehaviour@'
// bin: pc
// va: 0x00447FF0
// unit: byte twin of xb 0x00104E10 (BoatAIBehaviour::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as BoatAIBehaviour::vfunc_30 (Proto 0x0025D780), which was matched first;
// its addresses and names were swapped for this function's.
// BoatAIBehaviour::vfunc_32 (Proto 0x00104E10, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BoatAIBehaviour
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
    virtual int vfunc_32(int a1);
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
};

int BoatAIBehaviour::vfunc_32(int a1)
{
    m_Field2C = a1;
    return a1;
}
