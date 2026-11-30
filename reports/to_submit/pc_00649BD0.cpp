// verify: python portal/verify.py reports/to_submit/pc_00649BD0.cpp --va 0x00649BD0 --bin pc --match 'sub_00649BD0'
// bin: pc
// va: 0x00649BD0
// unit: byte twin of xb 0x002640A0 (sub_002640A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00649BD0 (0x002640A0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006E8960();
    int sub_006E89A0(int);
    void sub_006E89E0(int);
};

extern "C" Object DAT_008309A8;

class Class_00649BD0
{
public:
    void sub_00649BD0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_00649BD0::sub_00649BD0()
{
    int r_eax, r_ebx, r_esi, t1;

    r_eax = 0;
    r_ebx = (int)(&m_Field04);
    r_esi = *(int*)r_ebx;
    if (r_esi) {
        do {
            t1 = *(int*)r_esi;
            ((Object*)r_ebx)->sub_006E89E0(r_esi);
            r_eax = DAT_008309A8.sub_006E89A0(r_esi);
            r_esi = t1;
        } while (t1);
    }
    ((Object*)r_ebx)->sub_006E8960();
}
