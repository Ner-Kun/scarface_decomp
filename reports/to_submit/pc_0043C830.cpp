// verify: python portal/verify.py reports/to_submit/pc_0043C830.cpp --va 0x0043C830 --bin pc --match 'sub_0043C830'
// bin: pc
// va: 0x0043C830
// unit: byte twin of xb 0x00026F70 (sub_00026F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0043C830 (0x00026F70, 211 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080C860;
extern "C" int DAT_0080C864;
extern "C" int DAT_0080C868;
extern "C" int DAT_0080C86C;
extern "C" int DAT_0080C870;
extern "C" int DAT_0080C874;
extern "C" int DAT_0080C878;
extern "C" int DAT_0080C87C;
extern "C" int DAT_0080C880;
extern "C" int DAT_0080C884;
extern "C" int DAT_0080C888;
extern "C" int DAT_0080C88C;
extern "C" int DAT_0080C890;
extern "C" int DAT_0080C894;
extern "C" int DAT_0080C898;
extern "C" int DAT_0080C89C;
extern "C" int DAT_0080C8A0;
extern "C" int DAT_0080C8A4;
extern "C" int DAT_0080C8A8;
extern "C" int DAT_0080C8B0;
extern "C" int DAT_0080C8B4;
extern "C" char sub_00018000[];
extern "C" char sub_0001B000[];
extern "C" char sub_00022000[];
extern "C" char sub_00024000[];
extern "C" char sub_0002DC00[];
extern "C" char sub_0002E000[];
extern "C" char sub_00036C00[];
extern "C" char sub_00065C00[];
extern "C" char sub_000A8C00[];
extern "C" char sub_000BE000[];
extern "C" char sub_000C4400[];
extern "C" char sub_000D9800[];
extern "C" char sub_00123100[];
extern "C" char sub_001C0400[];

void __cdecl sub_0043C830(void)
{
    DAT_0080C860 = (int)sub_00018000;
    DAT_0080C864 = 36864;
    DAT_0080C868 = (int)sub_00123100;
    DAT_0080C86C = 56320;
    DAT_0080C870 = (int)sub_000C4400;
    DAT_0080C874 = (int)sub_000D9800;
    DAT_0080C878 = (int)sub_00036C00;
    DAT_0080C87C = 10240;
    DAT_0080C880 = (int)sub_001C0400;
    DAT_0080C884 = (int)sub_000BE000;
    DAT_0080C888 = 0x10000;
    DAT_0080C88C = (int)sub_00065C00;
    DAT_0080C890 = (int)sub_0001B000;
    DAT_0080C894 = (int)sub_0002DC00;
    DAT_0080C898 = (int)sub_000A8C00;
    DAT_0080C8A0 = (int)sub_00024000;
    DAT_0080C8A4 = 57344;
    DAT_0080C8A8 = (int)sub_0002E000;
    DAT_0080C89C = 0x5A00000;
    DAT_0080C8B0 = (int)sub_00022000;
    DAT_0080C8B4 = 2048;
}
