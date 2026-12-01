// verify: python portal/verify.py reports/to_submit/pc_00613240.cpp --va 0x00613240 --bin pc --match 'sub_00613240' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00613240
// unit: same source as xb 0x001F87F0 (sub_001F87F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001BD590 (Proto 0x001BD590), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00613240 (Proto 0x001F87F0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00613240
{
public:
    void sub_00613240(int a1);
};

void Class_00613240::sub_00613240(int a1)
{
    int r_edi, r_esi;

    r_esi = 0;
    r_edi = (int)this;
L_10:
    if (sub_00443A00(*(int*)r_edi)) {
        if (!*(bool*)(r_edi + 13)) goto L_36;
        *(int*)(a1 + (r_esi * 4)) = sub_00443A00(*(int*)r_edi);
        goto L_3D;
    }
L_36:
    *(int*)(a1 + (r_esi * 4)) = 0;
L_3D:
    r_esi += 1;
    r_edi += 16;
    if (r_esi < 8) goto L_10;
}
