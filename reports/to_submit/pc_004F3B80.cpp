// verify: python portal/verify.py reports/to_submit/pc_004F3B80.cpp --va 0x004F3B80 --bin pc --match 'sub_004F3B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F3B80
// unit: same source as xb 0x0022F6A0 (sub_0022F6A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F3B80 (0x0022F6A0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005D7DB0(int);
};

extern "C" int DAT_00829E88;
extern "C" bool DAT_00822C08;
extern "C" bool DAT_00822C0A;
extern "C" bool DAT_00822C14;
extern "C" int __cdecl sub_004F1010(void);
extern "C" void __cdecl sub_004F3940(int, int, int, int);

void __cdecl sub_004F3B80(bool a1)
{
    ((Object*)DAT_00829E88)->sub_005D7DB0(-1);
    DAT_00822C14 = false;
    DAT_00822C0A = true;
    DAT_00822C08 = a1;
    if (!*(bool*)(sub_004F1010() + 48)) {
        sub_004F3940(0x3E4CCCCD, 0, 1, 1);
    }
}
