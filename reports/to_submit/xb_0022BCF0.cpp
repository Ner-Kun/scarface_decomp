// verify: python portal/verify.py reports/to_submit/xb_0022BCF0.cpp --va 0x0022BCF0 --bin xb --match 'sub_0022BCF0'
// bin: xb
// va: 0x0022BCF0
// what: Makes the one object of its kind: 64 bytes from heap 9, constructed by sub_0022B650, kept in the global DAT_00491FC4 and returned.
// unit: twin of 0x00016030 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Made
{
    Made* sub_0022B650();   // constructor
};

extern "C" Made* DAT_00491FC4;
extern "C" void* __cdecl sub_000275B0(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_0022BCF0(void)
{
    void* memory = sub_000275B0(64, 9);
    Made* made = memory ? ((Made*)memory)->sub_0022B650() : 0;
    DAT_00491FC4 = made;
    return made;
}