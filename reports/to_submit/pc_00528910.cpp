// verify: python portal/verify.py reports/to_submit/pc_00528910.cpp --va 0x00528910 --bin pc --match 'sub_00528910' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00528910
// unit: same source as xb 0x0011D5F0 (sub_0011D5F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102450 (Proto 0x00102450), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00528910 (Proto 0x0011D5F0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00528910
{
public:
    int sub_00528910(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_00528910::sub_00528910(int a1)
{
    int r_edi, r_esi;

    r_edi = 0;
    r_esi = (int)(&m_Field04);
    do {
        if (*(int*)r_esi == a1) {
            if (sub_00443A00(*(int*)(r_esi + 4))) goto L_35;
        }
        r_edi += 1;
        r_esi += 8;
    } while (r_edi < 4);
    return 0;
L_35:
    return sub_00443A00(*(int*)(r_esi + 4));
}
