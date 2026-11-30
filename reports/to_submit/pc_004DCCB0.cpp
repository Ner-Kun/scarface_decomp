// verify: python portal/verify.py reports/to_submit/pc_004DCCB0.cpp --va 0x004DCCB0 --bin pc --match 'sub_004DCCB0'
// bin: pc
// va: 0x004DCCB0
// unit: byte twin of xb 0x000B8330 (sub_000B8330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004DCCB0 (0x000B8330, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004208D0(int, int);
extern "C" int __cdecl sub_00423530(int, int, int);

class Class_004DCCB0
{
public:
    void sub_004DCCB0(int a1, int a2);
    int m_Field00; // +0x00
};

void Class_004DCCB0::sub_004DCCB0(int a1, int a2)
{
    int t1;

    if (a1) {
        if (!*(unsigned char*)a1) goto L_31;
        t1 = sub_00423530(a1, 0, 0);
        m_Field00 = t1;
        if (!t1) goto L_31;
        sub_004208D0(t1, a2);
    }
L_31:
    ;
}
