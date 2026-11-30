// verify: python portal/verify.py reports/to_submit/pc_004DD100.cpp --va 0x004DD100 --bin pc --match 'sub_004DD100'
// bin: pc
// va: 0x004DD100
// unit: same source as xb 0x000B8590 (sub_000B8590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AAE90 (Proto 0x000AAE90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004DD100 (Proto 0x000B8590, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004624B0(int, int, float);

class Class_004DD100
{
public:
    void sub_004DD100(float a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_004DD100::sub_004DD100(float a1)
{
    int t1, t2;

    t1 = m_Field04;
    if (m_Field04) {
        t2 = m_Field00;
        if (!m_Field00) goto L_29;
        sub_004624B0(t1, 0, *(float*)(t2 + 12) * a1);
    }
L_29:
    ;
}
