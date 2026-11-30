// verify: python portal/verify.py reports/to_submit/pc_004A4620.cpp --va 0x004A4620 --bin pc --match 'sub_004A4620'
// bin: pc
// va: 0x004A4620
// unit: byte twin of xb 0x000811A0 (sub_000811A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A4620 (0x000811A0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004A4480();
};

extern "C" int DAT_0081CD60;

int __cdecl sub_004A4620(void)
{
    int r_eax, t1;

    r_eax = 0;
    t1 = DAT_0081CD60;
    if (DAT_0081CD60) {
        return ((Object*)t1)->sub_004A4480();
    }
    r_eax |= -1;
    return r_eax;
}
