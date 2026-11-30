// verify: python portal/verify.py reports/to_submit/pc_004D0B90.cpp --va 0x004D0B90 --bin pc --match 'sub_004D0B90'
// bin: pc
// va: 0x004D0B90
// unit: byte twin of xb 0x000AB460 (sub_000AB460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D0B90 (0x000AB460, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041FE50();
};

class Class_004D0B90
{
public:
    int sub_004D0B90();
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

int Class_004D0B90::sub_004D0B90()
{
    int t1, t2;

    t1 = m_Field20;
    if (m_Field20) {
        t2 = *(int*)t1;
        if (!*(int*)t1) goto L_14;
        return ((Object*)t2)->sub_0041FE50();
    }
L_14:
    return 0;
}
