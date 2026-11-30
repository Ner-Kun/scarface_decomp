// verify: python portal/verify.py reports/to_submit/pc_005CC830.cpp --va 0x005CC830 --bin pc --match 'sub_005CC830'
// bin: pc
// va: 0x005CC830
// unit: byte twin of xb 0x0019FBC0 (sub_0019FBC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CC830 (0x0019FBC0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004C1030();
};

extern "C" Object DAT_00828908;
extern "C" Object DAT_00828920;

int __cdecl sub_005CC830(void)
{
    if (!DAT_00828908.sub_004C1030()) {
        if (DAT_00828920.sub_004C1030()) goto L_1F;
        return 0;
    }
L_1F:
    return 1;
}
