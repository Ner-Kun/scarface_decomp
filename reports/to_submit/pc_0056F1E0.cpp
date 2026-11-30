// verify: python portal/verify.py reports/to_submit/pc_0056F1E0.cpp --va 0x0056F1E0 --bin pc --match 'sub_0056F1E0'
// bin: pc
// va: 0x0056F1E0
// unit: byte twin of xb 0x00160DC0 (sub_00160DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056F1E0 (0x00160DC0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00564F30(int);
    bool sub_005724D0();
    bool sub_005724E0();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00564F80(void);

void __cdecl sub_0056F1E0(void)
{
    int r_edi, t1;

    t1 = DAT_00825A78;
    r_edi = sub_00564F80();
    if (!t1) goto L_3E;
    if (!((Object*)t1)->sub_005724D0()) {
        if (!((Object*)t1)->sub_005724E0()) goto L_35;
        ((Object*)r_edi)->sub_00564F30(0);
        return;
    }
L_35:
    ((Object*)r_edi)->sub_00564F30(4);
L_3E:
    ;
}
