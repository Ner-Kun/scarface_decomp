// verify: python portal/verify.py reports/to_submit/pc_005D2E40.cpp --va 0x005D2E40 --bin pc --match 'sub_005D2E40'
// bin: pc
// va: 0x005D2E40
// what: Registers 6 script fields (0x73780): text, position, icon, valueDBKey, valueMaxDBKey, textAlpha.
// how: twin
// unit: byte twin of xb 0x001BE820 (xb_001BE820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D6624[];
extern "C" char DAT_007D6630[];
extern "C" char DAT_007D6640[];
extern "C" char DAT_007D664C[];
extern "C" char DAT_007D6654[];
extern "C" char DAT_007D6660[];
extern "C" unsigned char DAT_00827FD8;
extern "C" unsigned char DAT_0082973C;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005D2E40()
{
    DAT_0082973C = 0x16;
    DAT_00827FD8 = 0x16;
    sub_00495A00((int)DAT_007D6660, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "text"
    sub_00495A00((int)DAT_007D6654, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "position"
    sub_00495A00((int)DAT_007D664C, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "icon"
    sub_00495A00((int)DAT_007D6640, 2, 0, 0, 0x90, 0, 0, 0, 0);   // "valueDBKey"
    sub_00495A00((int)DAT_007D6630, 2, 0, 0, 0x94, 0, 0, 0, 0);   // "valueMaxDBKey"
    sub_00495A00((int)DAT_007D6624, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "textAlpha"
}
