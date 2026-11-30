// verify: python portal/verify.py reports/to_submit/pc_00537320.cpp --va 0x00537320 --bin pc --match 'sub_00537320'
// bin: pc
// va: 0x00537320
// unit: byte twin of xb 0x00129B70 (sub_00129B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00537320 (0x00129B70, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_005720D0();
};

extern "C" int DAT_0080AC04;
extern "C" int DAT_00824C10;
extern "C" int DAT_00825A78;
extern "C" bool __cdecl sub_00535FC0(void);

int __cdecl sub_00537320(void)
{
    if (*(int*)(DAT_0080AC04 + 44) >= DAT_00824C10) {
        if (((Object*)DAT_00825A78)->sub_005720D0()) goto L_2E;
        if (sub_00535FC0()) goto L_2E;
        return 1;
    }
L_2E:
    return 0;
}
