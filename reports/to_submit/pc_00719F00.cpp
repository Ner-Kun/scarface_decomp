// verify: python portal/verify.py reports/to_submit/pc_00719F00.cpp --va 0x00719F00 --bin pc --match sub_00719F00
// bin: pc
// va: 0x00719F00
// what: Start-up code (a static initializer): sets up the global object at 0x007FD468 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0040FD10(int, int, int, int, int);
};

extern "C" char DAT_00730438[];
extern "C" char DAT_007B9090[];
extern "C" char sub_006484B0[];
extern "C" char sub_006E7EA0[];
extern "C" char sub_0072C7E0[];
extern "C" Object DAT_007FD468;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00719F00(void)
{
    DAT_007FD468.sub_0040FD10((int)DAT_00730438, (int)DAT_007B9090, 2, (int)sub_006E7EA0, (int)sub_006484B0);
    sub_0070276E(sub_0072C7E0);
}
