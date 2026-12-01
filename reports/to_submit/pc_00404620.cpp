// verify: python portal/verify.py reports/to_submit/pc_00404620.cpp --va 0x00404620 --bin pc --match 'sub_00404620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00404620
// unit: same source as xb 0x000D1820 (sub_000D1820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00404620 (0x000D1820, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004224E0(int);

class Class_00404620
{
public:
    int sub_00404620();
};

int Class_00404620::sub_00404620()
{
    int r_esi;

    r_esi = (int)this;
    if (*(int*)(r_esi + 280)) {
        if (sub_004224E0(*(int*)(r_esi + 276))) goto L_34;
    }
    *(int*)(r_esi + 276) = 0;
    *(int*)(r_esi + 280) = 0;
L_34:
    r_esi = *(int*)(r_esi + 276);
    if (r_esi) {
        if (!*(int*)(r_esi + 88)) goto L_4C;
        return 1;
    }
L_4C:
    return 0;
}
