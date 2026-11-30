// verify: python portal/verify.py reports/to_submit/pc_0057F8A0.cpp --va 0x0057F8A0 --bin pc --match 'sub_0057F8A0'
// bin: pc
// va: 0x0057F8A0
// unit: byte twin of xb 0x00170D70 (sub_00170D70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0057F8A0 (0x00170D70, 81 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field00
{
    bool sub_00572C30();
    bool sub_00572E30();
};

extern "C" int DAT_00825A78;

class Class_0057F8A0
{
public:
    void sub_0057F8A0(int a1);
    void sub_0057F5E0();
    void sub_0057F650(int);
    void sub_0057F840(int);
    Field00* m_Field00; // +0x00
};

void Class_0057F8A0::sub_0057F8A0(int a1)
{
    int t4;

    if (m_Field00->sub_00572C30()) goto L_4D;
    if (m_Field00->sub_00572E30()) {
        sub_0057F5E0();
        return;
    }
    t4 = DAT_00825A78;
    if (DAT_00825A78) {
        if ((int)m_Field00 != t4) goto L_41;
        sub_0057F650(a1);
        return;
    }
L_41:
    sub_0057F840(a1);
L_4D:
    ;
}
