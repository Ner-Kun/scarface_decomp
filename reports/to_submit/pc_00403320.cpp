// verify: python portal/verify.py reports/to_submit/pc_00403320.cpp --va 0x00403320 --bin pc --match 'sub_00403320'
// bin: pc
// va: 0x00403320
// unit: byte twin of xb 0x000D0480 (sub_000D0480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00403320 (0x000D0480, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field178
{
    int sub_0040D8E0();
};

struct Field17C
{
    int sub_004352B0(int, int);
    void sub_00435760();
};

struct Field50
{
    int sub_005722B0();
};

class Class_00403320
{
public:
    void sub_00403320();
    char m_pad00[0x50];
    Field50* m_Field50; // +0x50
    char m_pad54[0x124];
    Field178* m_Field178; // +0x178
    Field17C* m_Field17C; // +0x17C
};

void Class_00403320::sub_00403320()
{
    int r_eax;

    r_eax = 0;
    if (m_Field178) {
        r_eax = m_Field178->sub_0040D8E0();
    }
    if (m_Field17C) {
        r_eax = m_Field17C->sub_004352B0(1, 1);
    }
    if (m_Field50) {
        r_eax = m_Field50->sub_005722B0();
        if ((unsigned char)r_eax) goto L_41;
    }
    m_Field17C->sub_00435760();
    return;
L_41:
    ;
}
