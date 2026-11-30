// verify: python portal/verify.py reports/to_submit/pc_005A5B20.cpp --va 0x005A5B20 --bin pc --match 'sub_005A5B20'
// bin: pc
// va: 0x005A5B20
// unit: byte twin of xb 0x00195FF0 (sub_00195FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016F2E0 (Proto 0x0016F2E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005A5B20 (Proto 0x00195FF0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF1E0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class Class_005A5B20
{
public:
    int sub_005A5B20(int a1, int a2);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
};

int Class_005A5B20::sub_005A5B20(int a1, int a2)
{
    int r_eax, t3;

    r_eax = sub_0043CE20(8, 7);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_004BF1E0(a1, a2);
    } else {
        r_eax = 0;
    }
    t3 = m_Field3C;
    if ((unsigned int)m_Field3C < (unsigned int)m_Field40) {
        m_Field3C = t3 + 4;
        if (!t3) goto L_3C;
        *(int*)t3 = r_eax;
    }
L_3C:
    return r_eax;
}
