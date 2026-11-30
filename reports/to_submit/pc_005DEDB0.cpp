// verify: python portal/verify.py reports/to_submit/pc_005DEDB0.cpp --va 0x005DEDB0 --bin pc --match 'sub_005DEDB0'
// bin: pc
// va: 0x005DEDB0
// unit: byte twin of xb 0x001C7DF0 (sub_001C7DF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005DEDB0 (0x001C7DF0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC390(int, int);

class Class_005DEDB0
{
public:
    void sub_005DEDB0(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

void Class_005DEDB0::sub_005DEDB0(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_006DC390(9, a1 * 8);
        m_Field10 = t1;
        if (!t1) goto L_39;
        m_Field18 = (a1 * 8) + t1;
        m_Field14 = t1;
        return;
    }
    m_Field10 = 0;
L_39:
    m_Field14 = 0;
    m_Field18 = 0;
}
