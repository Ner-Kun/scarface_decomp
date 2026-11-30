// verify: python portal/verify.py reports/to_submit/pc_0066E150.cpp --va 0x0066E150 --bin pc --match 'vfunc_10@CheckOutToeToHead@@|vfunc_10@CheckOutToeToHead@'
// bin: pc
// va: 0x0066E150
// unit: byte twin of xb 0x000EFDA0 (CheckOutToeToHead::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as CheckOutToeToHead::vfunc_10 (Proto 0x000DC5C0), which was matched first;
// its addresses and names were swapped for this function's.
// CheckOutToeToHead::vfunc_10 (Proto 0x000EFDA0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CheckOutToeToHead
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
    virtual int vfunc_10();
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int CheckOutToeToHead::vfunc_10()
{
    return m_Field18;
}
