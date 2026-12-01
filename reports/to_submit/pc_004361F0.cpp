// verify: python portal/verify.py reports/to_submit/pc_004361F0.cpp --va 0x004361F0 --bin pc --match 'sub_004361F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004361F0
// unit: same source as xb 0x000C5520 (sub_000C5520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000B79B0 (Proto 0x000B79B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004361F0 (Proto 0x000C5520, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00423330(int);

class Class_004361F0
{
public:
    void sub_004361F0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x18];
    bool m_Field28; // +0x28
};

void Class_004361F0::sub_004361F0()
{
    int t1;

    if (!m_Field28) goto L_2A;
    t1 = m_Field0C;
    if (m_Field0C) {
        if (!*(unsigned char*)t1) goto L_1F;
        sub_00423330(t1);
    }
L_1F:
    m_Field0C = 0;
    m_Field28 = false;
L_2A:
    ;
}
