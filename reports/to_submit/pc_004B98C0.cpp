// verify: python portal/verify.py reports/to_submit/pc_004B98C0.cpp --va 0x004B98C0 --bin pc --match 'sub_004B98C0'
// bin: pc
// va: 0x004B98C0
// unit: byte twin of xb 0x00094C40 (sub_00094C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000893B0 (Proto 0x000893B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004B98C0 (Proto 0x00094C40, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073BE64[];
extern "C" int __cdecl sub_006DC230(int, int);

class Class_004B98C0
{
public:
    Class_004B98C0* sub_004B98C0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_004B98C0* Class_004B98C0::sub_004B98C0(int a1)
{
    m_Field00 = (int)DAT_0073BE64;
    if (a1) {
        if (!*(unsigned char*)a1) goto L_24;
        m_Field04 = sub_006DC230(a1, 0);
    }
L_24:
    return this;
}
