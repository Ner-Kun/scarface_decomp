// verify: python portal/verify.py reports/to_submit/pc_004C92D0.cpp --va 0x004C92D0 --bin pc --match 'sub_004C92D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C92D0
// unit: same source as xb 0x000A37D0 (sub_000A37D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C92D0 (0x000A37D0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004ADAA0(int, int);

class Class_004C92D0
{
public:
    int sub_004C92D0(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_004C92D0::sub_004C92D0(int a1)
{
    int r_eax, r_edi, r_esi;

    r_esi = (int)(&m_Field0C);
    r_edi = 4;
    do {
        r_eax = *(int*)(r_esi + -4);
        if (r_eax) {
            r_eax = sub_004ADAA0(a1, r_eax);
            *(int*)r_esi = r_eax;
        } else {
            *(int*)r_esi = -1;
        }
        r_esi += 20;
        r_edi -= 1;
    } while (r_edi);
    return r_eax;
}
