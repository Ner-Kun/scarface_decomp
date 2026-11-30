// verify: python portal/verify.py reports/to_submit/pc_004E35F0.cpp --va 0x004E35F0 --bin pc --match 'sub_004E35F0'
// bin: pc
// va: 0x004E35F0
// unit: same source as xb 0x000BF980 (sub_000BF980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E35F0 (0x000BF980, 82 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004E5DA0();
};

extern "C" float DAT_0072FA30;

class Class_004E35F0
{
public:
    void sub_004E35F0(int a1);
    void sub_004E1DC0(int);
    void sub_004E1F80(float, int);
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
    char m_pad0C[0x7F];
    unsigned char m_Field8B; // +0x8B
    char m_pad8C[0x50];
    float m_FieldDC; // +0xDC
};

void Class_004E35F0::sub_004E35F0(int a1)
{
    int t2;

    if (m_Field08) {
        if (m_Field8B & 2) goto L_4E;
        t2 = m_Field08->sub_004E5DA0();
        if (!t2) goto L_4E;
        sub_004E1F80(m_FieldDC * *(float*)t2 * DAT_0072FA30, t2);
        if (!a1) goto L_4E;
        sub_004E1DC0(a1);
    }
L_4E:
    ;
}
