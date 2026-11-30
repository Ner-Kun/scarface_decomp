// verify: python portal/verify.py reports/to_submit/pc_0041FED0.cpp --va 0x0041FED0 --bin pc --match 'sub_0041FED0'
// bin: pc
// va: 0x0041FED0
// unit: byte twin of xb 0x000117F0 (sub_000117F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041FED0 (0x000117F0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    void sub_006C5A20(int, int);
};

class Class_0041FED0
{
public:
    void sub_0041FED0(int a1);
    char m_pad00[0x18];
    Field18* m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

void Class_0041FED0::sub_0041FED0(int a1)
{
    if (m_Field1C == 1) {
        if (!m_Field18) goto L_1C;
        m_Field18->sub_006C5A20(a1, 65535);
    }
L_1C:
    ;
}
