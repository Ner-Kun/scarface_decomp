// verify: python portal/verify.py reports/to_submit/pc_0040A330.cpp --va 0x0040A330 --bin pc --match 'sub_0040A330'
// bin: pc
// va: 0x0040A330
// unit: byte twin of xb 0x000D7E90 (sub_000D7E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6350 (Proto 0x000C6350), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040A330 (Proto 0x000D7E90, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    int sub_006684A0(int);
};

extern "C" int __cdecl sub_004092C0(int);

class Class_0040A330
{
public:
    void sub_0040A330(int a1);
    int m_Field00; // +0x00
    Field04* m_Field04; // +0x04
};

void Class_0040A330::sub_0040A330(int a1)
{
    int t2, t3, t4;

    t2 = m_Field04->sub_006684A0(sub_004092C0(a1));
    if (t2 != 65535) {
        t3 = *(int*)(m_Field00 + 4);
        t4 = m_Field00;
        if ((unsigned int)*(int*)(m_Field00 + 4) >= (unsigned int)*(int*)(m_Field00 + 8)) goto L_36;
        *(int*)(t4 + 4) = t3 + 4;
        if (!t3) goto L_36;
        *(int*)t3 = t2;
    }
L_36:
    ;
}
