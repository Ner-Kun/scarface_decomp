// verify: python portal/verify.py reports/to_submit/xb_0022C7C0.cpp --va 0x0022C7C0 --bin xb --match 'sub_0022C7C0'
// bin: xb
// va: 0x0022C7C0
// what: Makes the one object of its kind: 104 bytes from heap 7, constructed by sub_0022C280, kept in the global DAT_00491FE0 and returned.
// unit: twin of 0x00016030 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Made
{
    Made* sub_0022C280();   // constructor
};

extern "C" Made* DAT_00491FE0;
extern "C" void* __cdecl sub_000275B0(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_0022C7C0(void)
{
    void* memory = sub_000275B0(104, 7);
    Made* made = memory ? ((Made*)memory)->sub_0022C280() : 0;
    DAT_00491FE0 = made;
    return made;
}