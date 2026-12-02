// verify: python portal/verify.py reports/to_submit/pc_00725ED0.cpp --va 0x00725ED0 --bin pc --match sub_00725ED0
// bin: pc
// va: 0x00725ED0
// what: Start-up code (a static initializer): sets up the global object at 0x0082B2D4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EC470(int, int, int, int);
};

extern "C" char DAT_0075A79C[];
extern "C" char sub_0072DD30[];
extern "C" Object DAT_0082B2D4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725ED0(void)
{
    DAT_0082B2D4.sub_005EC470((int)DAT_0075A79C, -1, 1, 0);
    sub_0070276E(sub_0072DD30);
}
