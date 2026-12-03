// verify: python portal/verify.py reports/to_submit/pc_0058A510.cpp --va 0x0058A510 --bin pc --match 'sub_0058A510'
// bin: pc
// va: 0x0058A510
// what: Script command InventoryBox::GetInventoryType: returns the id of the inventory box's item type at the position the script gives, or 0 when there is none.
// unit: same class as its Xbox twin xb 0x0017A760; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_0058A510 (0x0017A760, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00580070(int);
};

extern "C" __declspec(dllimport) int __cdecl atoi(int);

int __cdecl sub_0058A510(int a1, int a2, int a3)
{
    int t2;

    t2 = ((Object*)a1)->sub_00580070(atoi(*(int*)(a3 + 8)));
    if (t2) {
        return *(int*)(t2 + 16);
    }
    return 0;
}
