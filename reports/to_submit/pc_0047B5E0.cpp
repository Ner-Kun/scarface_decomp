// verify: python portal/verify.py reports/to_submit/pc_0047B5E0.cpp --va 0x0047B5E0 --bin pc --match 'sub_0047B5E0'
// bin: pc
// va: 0x0047B5E0
// unit: byte twin of xb 0x000603F0 (sub_000603F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047B5E0 (0x000603F0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0047AE60(int, int, int);
};

class Class_0047B5E0
{
public:
    int sub_0047B5E0(int a1, int a2, int a3);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

int Class_0047B5E0::sub_0047B5E0(int a1, int a2, int a3)
{
    int r_eax, t1;

    r_eax = m_Field84;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 68);
        t1 = *(int*)r_eax;
        if (!*(int*)r_eax) goto L_18;
        return ((Object*)t1)->sub_0047AE60(a1, a2, a3);
    }
L_18:
    return r_eax;
}
