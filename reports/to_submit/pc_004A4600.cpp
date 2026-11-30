// verify: python portal/verify.py reports/to_submit/pc_004A4600.cpp --va 0x004A4600 --bin pc --match 'sub_004A4600'
// bin: pc
// va: 0x004A4600
// unit: byte twin of xb 0x00080430 (sub_00080430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A4600 (0x00080430, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004A4430();
};

extern "C" int DAT_0081CD60;

bool __cdecl sub_004A4600(void)
{
    int t1;

    t1 = DAT_0081CD60;
    if (DAT_0081CD60) {
        return ((Object*)t1)->sub_004A4430();
    }
    return 0;
}
