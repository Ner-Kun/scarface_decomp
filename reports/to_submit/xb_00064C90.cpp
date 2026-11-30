// verify: python portal/verify.py reports/to_submit/xb_00064C90.cpp --va 0x00064C90 --bin xb --match 'sub_00064C90'
// bin: xb
// va: 0x00064C90
// what: Runs 0x64C30, then makes a 4-byte object (0x275B0, set up by 0x63E10) and stores it in the global 0x476318; 0 when out of memory.
// unit: twin of 0x00016030 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Made
{
    Made* sub_00063E10();   // constructor
};

extern "C" Made* DAT_00476318;
extern "C" void* __cdecl sub_000275B0(unsigned int a1, unsigned int a2);
extern "C" void __cdecl sub_00064C30();

extern "C" Made* __cdecl sub_00064C90(void)
{
    sub_00064C30();
    void* memory = sub_000275B0(4, 15);
    Made* made = memory ? ((Made*)memory)->sub_00063E10() : 0;
    DAT_00476318 = made;
    return made;
}
