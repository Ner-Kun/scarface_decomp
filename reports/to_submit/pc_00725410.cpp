// verify: python portal/verify.py reports/to_submit/pc_00725410.cpp --va 0x00725410 --bin pc --match sub_00725410
// bin: pc
// va: 0x00725410
// what: Start-up code (a static initializer): sets up the global object at 0x0082AA9C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6C50(int, int, int, int);
};

extern "C" char DAT_00759A14[];
extern "C" char sub_0072DBD0[];
extern "C" Object DAT_0082AA9C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725410(void)
{
    DAT_0082AA9C.sub_005E6C50((int)DAT_00759A14, -1, 1, 0);
    sub_0070276E(sub_0072DBD0);
}
