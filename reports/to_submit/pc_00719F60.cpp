// verify: python portal/verify.py reports/to_submit/pc_00719F60.cpp --va 0x00719F60 --bin pc --match sub_00719F60
// bin: pc
// va: 0x00719F60
// what: Start-up code (a static initializer): sets up the global object at 0x007FD490 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0040FD70(int, int, int, int, int);
};

extern "C" char DAT_00730464[];
extern "C" char DAT_007B90B8[];
extern "C" char sub_006484B0[];
extern "C" char sub_006E7EA0[];
extern "C" char sub_0072C740[];
extern "C" Object DAT_007FD490;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00719F60(void)
{
    DAT_007FD490.sub_0040FD70((int)DAT_00730464, (int)DAT_007B90B8, 4, (int)sub_006E7EA0, (int)sub_006484B0);
    sub_0070276E(sub_0072C740);
}
