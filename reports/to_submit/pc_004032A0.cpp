// verify: python portal/verify.py reports/to_submit/pc_004032A0.cpp --va 0x004032A0 --bin pc --match 'sub_004032A0'
// bin: pc
// va: 0x004032A0
// unit: byte twin of xb 0x000D0400 (sub_000D0400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004032A0 (0x000D0400, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field17C
{
    int sub_00435360();
};

class Class_004032A0
{
public:
    bool sub_004032A0();
    char m_pad00[0x17C];
    Field17C* m_Field17C; // +0x17C
};

bool Class_004032A0::sub_004032A0()
{
    int t1;

    if (m_Field17C) {
        t1 = m_Field17C->sub_00435360();
        if (!t1) goto L_1C;
        if (*(int*)(t1 + 52) != 2) goto L_1C;
        return true;
    }
L_1C:
    return false;
}
