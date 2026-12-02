// verify: python portal/verify.py reports/to_submit/pc_00726140.cpp --va 0x00726140 --bin pc --match sub_00726140
// bin: pc
// va: 0x00726140
// what: Start-up code (a static initializer): sets up the global object at 0x0082B560 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EFBD0(int, int, int, int);
};

extern "C" char DAT_0075AEC0[];
extern "C" char sub_0072DD70[];
extern "C" Object DAT_0082B560;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726140(void)
{
    DAT_0082B560.sub_005EFBD0((int)DAT_0075AEC0, -1, 1, 0);
    sub_0070276E(sub_0072DD70);
}
