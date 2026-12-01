// verify: python portal/verify.py reports/to_submit/pc_004DD370.cpp --va 0x004DD370 --bin pc --match 'sub_004DD370' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD370
// unit: same source as xb 0x000B8810 (sub_000B8810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD370 (0x000B8810, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DB0E0();
};

class Class_004DD370
{
public:
    void sub_004DD370();
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_004DD370::sub_004DD370()
{
    int r_edi, r_esi;

    r_esi = (int)(&m_Field08);
    r_edi = 30;
    do {
        if (*(int*)r_esi) {
            ((Object*)*(int*)r_esi)->sub_004DB0E0();
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}
