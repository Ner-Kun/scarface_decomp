// verify: python portal/verify.py reports/to_submit/pc_00649B00.cpp --va 0x00649B00 --bin pc --match 'sub_00649B00'
// bin: pc
// va: 0x00649B00
// unit: byte twin of xb 0x00264040 (sub_00264040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00649B00 (0x00264040, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006E8960();
};

extern "C" int DAT_0083099C;
extern "C" Object DAT_008309A8;
extern "C" void __cdecl sub_0043CE70(int);

void __cdecl sub_00649B00(void)
{
    DAT_008309A8.sub_006E8960();
    sub_0043CE70(DAT_0083099C);
}
