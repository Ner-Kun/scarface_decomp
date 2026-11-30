// verify: python portal/verify.py reports/to_submit/pc_004E11C0.cpp --va 0x004E11C0 --bin pc --match 'sub_004E11C0'
// bin: pc
// va: 0x004E11C0
// unit: byte twin of xb 0x000BCA90 (sub_000BCA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E11C0 (0x000BCA90, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    int sub_004D0A00();
};

struct Field118
{
    void sub_004DF5B0(int, int, int);
};

class Class_004E11C0
{
public:
    void sub_004E11C0(int a1);
    char m_pad00[0x4];
    Field04* m_Field04; // +0x04
    char m_pad08[0x83];
    unsigned char m_Field8B; // +0x8B
    char m_pad8C[0x8C];
    Field118 m_Field118; // +0x118
    char m_pad119[0x4B];
    int m_Field164; // +0x164
};

void Class_004E11C0::sub_004E11C0(int a1)
{
    int t1;

    if (m_Field8B & 2) {
        t1 = m_Field04->sub_004D0A00();
        if (!t1) goto L_30;
        m_Field118.sub_004DF5B0(a1, t1, (int)(&m_Field164));
    }
L_30:
    ;
}
