// verify: python portal/verify.py reports/to_submit/pc_004F8940.cpp --va 0x004F8940 --bin pc --match 'vfunc_01@CheckOutToeToHead@@|vfunc_01@CheckOutToeToHead@'
// bin: pc
// va: 0x004F8940
// what: Sets mode 6 and gives its member at +0x14 the range 750 to 1250.
// how: twin
// unit: byte twin of xb 0x000EFD70 (CheckOutToeToHead::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CheckOutToeToHead::vfunc_01 (0x000EFD70, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00401460(int, int);
};

class CheckOutToeToHead
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

void CheckOutToeToHead::vfunc_01()
{
    m_Field18 = 6;
    ((Object*)(int)this + 20)->sub_00401460(750, 1250);
}
