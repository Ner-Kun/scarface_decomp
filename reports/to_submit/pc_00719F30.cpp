// verify: python portal/verify.py reports/to_submit/pc_00719F30.cpp --va 0x00719F30 --bin pc --match sub_00719F30
// bin: pc
// va: 0x00719F30
// what: Start-up code (a static initializer): sets up the global object at 0x007FD47C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0040FD40(int, int, int, int, int);
};

extern "C" char DAT_0073044C[];
extern "C" char DAT_007B909C[];
extern "C" char sub_006484B0[];
extern "C" char sub_006E7EA0[];
extern "C" char sub_0072C730[];
extern "C" Object DAT_007FD47C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00719F30(void)
{
    DAT_007FD47C.sub_0040FD40((int)DAT_0073044C, (int)DAT_007B909C, 6, (int)sub_006E7EA0, (int)sub_006484B0);
    sub_0070276E(sub_0072C730);
}
