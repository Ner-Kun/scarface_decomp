// verify: python portal/verify.py reports/to_submit/pc_004F8900.cpp --va 0x004F8900 --bin pc --match 'vfunc_06@CheckOutToeToHead@@|vfunc_06@CheckOutToeToHead@'
// bin: pc
// va: 0x004F8900
// unit: byte twin of xb 0x000EFD30 (CheckOutToeToHead::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CheckOutToeToHead::vfunc_06 (0x000EFD30, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    bool sub_00401220();
    void sub_00401460(int, int);
};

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
    char m_pad04[0x10];
    Field14 m_Field14; // +0x14
    char m_pad15[0x3];
    int m_Field18; // +0x18
};

void CheckOutToeToHead::vfunc_06()
{
    if (m_Field18 != 13) {
        if (m_Field14.sub_00401220()) {
            m_Field18 = 13;
            m_Field14.sub_00401460(1000, 1500);
        }
    }
}
