// verify: python portal/verify.py reports/to_submit/pc_0041A290.cpp --va 0x0041A290 --bin pc --match 'sub_0041A290'
// bin: pc
// va: 0x0041A290
// unit: byte twin of xb 0x000E6040 (sub_000E6040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0041A290 (0x000E6040, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004E6DA0();
};

struct Field0C
{
    int sub_00402D20();
};

extern "C" char DAT_00731054[];
extern "C" void __cdecl sub_00491A70(int, int, int);

class Class_0041A290
{
public:
    void sub_0041A290();
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
    Field0C* m_Field0C; // +0x0C
    bool m_Field10; // +0x10
};

void Class_0041A290::sub_0041A290()
{
    int t1, t2;

    t1 = m_Field0C->sub_00402D20();
    t2 = m_Field08->sub_004E6DA0();
    if (t2) {
        if (!*(unsigned char*)t2) goto L_2E;
        sub_00491A70((int)DAT_00731054, t1, t2);
    }
L_2E:
    m_Field10 = true;
}
