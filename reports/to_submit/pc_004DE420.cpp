// verify: python portal/verify.py reports/to_submit/pc_004DE420.cpp --va 0x004DE420 --bin pc --match 'sub_004DE420'
// bin: pc
// va: 0x004DE420
// unit: byte twin of xb 0x000B9640 (sub_000B9640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DE420 (0x000B9640, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041FE50();
    int sub_006C5A20(int, int);
};

class Class_004DE420
{
public:
    int sub_004DE420(int a1);
    int m_Field00; // +0x00
};

int Class_004DE420::sub_004DE420(int a1)
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax) {
        r_eax = ((Object*)*(int*)r_eax)->sub_0041FE50();
        if (!r_eax) goto L_22;
        r_eax = ((Object*)r_eax)->sub_006C5A20(a1, 65535);
    }
L_22:
    return r_eax;
}
