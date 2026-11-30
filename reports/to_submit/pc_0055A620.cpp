// verify: python portal/verify.py reports/to_submit/pc_0055A620.cpp --va 0x0055A620 --bin pc --match 'sub_0055A620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0055A620
// what: Registers 3 script fields (0x73780): type, extents, lightTemplate; 1 table set up once.
// how: twin
// unit: same source as xb 0x0014BA50 (xb_0014BA50): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_0055A610[];
extern "C" char DAT_007CE598[];
extern "C" char DAT_007CE5A8[];
extern "C" char DAT_007CE5B0[];
extern "C" char DAT_007CE5B8[];
extern "C" int DAT_008250C0;
extern "C" int DAT_008250C4;
extern "C" int DAT_008250C8;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_0055A620()
{
    if (!(1 & DAT_008250C8)) {
        DAT_008250C8 |= 1;
        DAT_008250C0 = 7;
        DAT_008250C4 = (int)DAT_007CE5B8;
    }
    sub_00495A00((int)DAT_007CE5B0, 9, 0, 0, 0x80, (int)&DAT_008250C0, 0, 0, 0);   // "type"
    sub_00495A00((int)DAT_007CE5A8, 0x13, 0, 0, 0x74, 0, (int)sub_0055A610, 0, 0);   // "extents"
    sub_00495A00((int)DAT_007CE598, 8, 0, 0, 0x10c, 0, 0, 0, 0);   // "lightTemplate"
}
