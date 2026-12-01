// verify: python portal/verify.py reports/to_submit/pc_004DD240.cpp --va 0x004DD240 --bin pc --match 'sub_004DD240' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD240
// unit: same source as xb 0x000B86D0 (sub_000B86D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD240 (0x000B86D0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DC570(int);
};

class Class_004DD240
{
public:
    void sub_004DD240(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_004DD240::sub_004DD240(int a1)
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field08);
    r_edi = 30;
    do {
        if (*(int*)r_esi) {
            ((Object*)*(int*)r_esi)->sub_004DC570(a1);
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}
