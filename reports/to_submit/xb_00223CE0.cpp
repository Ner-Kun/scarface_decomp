// verify: python portal/verify.py reports/to_submit/xb_00223CE0.cpp --va 0x00223CE0 --bin xb --match 'sub_00223CE0'
// bin: xb
// va: 0x00223CE0
// what: Makes the one object of its kind: 4 bytes from heap 10, constructed by sub_00223C20, kept in the global DAT_00491EE0 and returned.
// unit: twin of 0x00016030 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Made
{
    Made* sub_00223C20();   // constructor
};

extern "C" Made* DAT_00491EE0;
extern "C" void* __cdecl sub_000275B0(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_00223CE0(void)
{
    void* memory = sub_000275B0(4, 10);
    Made* made = memory ? ((Made*)memory)->sub_00223C20() : 0;
    DAT_00491EE0 = made;
    return made;
}