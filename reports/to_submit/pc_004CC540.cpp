// verify: python portal/verify.py reports/to_submit/pc_004CC540.cpp --va 0x004CC540 --bin pc --match 'sub_004CC540'
// bin: pc
// va: 0x004CC540
// unit: byte twin of xb 0x000A6B30 (sub_000A6B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0009AC60 (Proto 0x0009AC60), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CC540 (Proto 0x000A6B30, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00466040(int, int, int);

class Class_004CC540
{
public:
    int sub_004CC540(int a1);
    char m_pad00[0x80];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
};

int Class_004CC540::sub_004CC540(int a1)
{
    int r_eax, t1;

    r_eax = m_Field80;
    if (r_eax) {
        if (!*(unsigned char*)r_eax) goto L_2C;
        t1 = m_Field84;
        if (!m_Field84) goto L_2C;
        if (!a1) goto L_2C;
        r_eax = sub_00466040(r_eax, t1, a1);
    }
L_2C:
    return r_eax;
}
