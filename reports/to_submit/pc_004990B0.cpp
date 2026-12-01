// verify: python portal/verify.py reports/to_submit/pc_004990B0.cpp --va 0x004990B0 --bin pc --match 'sub_004990B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004990B0
// unit: same source as xb 0x00076DB0 (sub_00076DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004990B0 (0x00076DB0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00498E00(int, int);
};

extern "C" int DAT_0081C6A8;
extern "C" int DAT_0081C6AC;
extern "C" bool DAT_0081C6B0;

void __cdecl sub_004990B0(int a1, int a2)
{
    if (DAT_0081C6B0) {
        ((Object*)DAT_0081C6AC)->sub_00498E00(a1, a2);
        return;
    }
    ((Object*)DAT_0081C6A8)->sub_00498E00(a1, a2);
}
