// verify: python portal/verify.py reports/to_submit/xb_000EB900.cpp --va 0x000EB900 --bin xb --match 'sub_000EB900'
// bin: xb
// va: 0x000EB900
// what: Makes the one object of its kind: 28 bytes from heap 7, constructed by sub_000EB7D0, kept in the global DAT_0048900C and returned.
// unit: twin of 0x00016030 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Made
{
    Made* sub_000EB7D0();   // constructor
};

extern "C" Made* DAT_0048900C;
extern "C" void* __cdecl sub_000275B0(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_000EB900(void)
{
    void* memory = sub_000275B0(28, 7);
    Made* made = memory ? ((Made*)memory)->sub_000EB7D0() : 0;
    DAT_0048900C = made;
    return made;
}