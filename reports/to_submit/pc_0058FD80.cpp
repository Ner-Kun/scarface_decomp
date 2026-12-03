// verify: python portal/verify.py reports/to_submit/pc_0058FD80.cpp --va 0x0058FD80 --bin pc --match 'sub_0058FD80'
// bin: pc
// va: 0x0058FD80
// what: Calls the registration helper at 0x00439630 with three data addresses and the values 3 and 0.
// unit: not known (the pairing's Xbox twin xb 0x00180A70 is a different function); the same text under both PC rows
// how: written from the PC bytes
// tool: claude-opus-5-5

extern "C" char DAT_00736508[];
extern "C" char DAT_007365A0[];
extern "C" char DAT_0074A0F8[];
extern "C" void __cdecl sub_00439630(int, int, int, int, int);

void __cdecl sub_0058FD80(void)
{
    sub_00439630((int)DAT_0074A0F8, (int)DAT_007365A0, (int)DAT_00736508, 3, 0);
}
