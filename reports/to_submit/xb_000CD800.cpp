// verify: python portal/verify.py reports/to_submit/xb_000CD800.cpp --va 0x000CD800 --bin xb --match 'sub_000CD800'
// bin: xb
// va: 0x000CD800
// what: Makes the one object of its kind: 676 bytes from heap 15, constructed by sub_000CD2A0, kept in the global DAT_004870D0 and returned.
// unit: twin of 0x00016030 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Made
{
    Made* sub_000CD2A0();   // constructor
};

extern "C" Made* DAT_004870D0;
extern "C" void* __cdecl sub_000275B0(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_000CD800(void)
{
    void* memory = sub_000275B0(676, 15);
    Made* made = memory ? ((Made*)memory)->sub_000CD2A0() : 0;
    DAT_004870D0 = made;
    return made;
}