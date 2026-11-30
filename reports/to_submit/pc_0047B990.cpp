// verify: python portal/verify.py reports/to_submit/pc_0047B990.cpp --va 0x0047B990 --bin pc --match 'CreateInventory'
// bin: pc
// va: 0x0047B990
// what: Script command CreateInventory: looks argument 1 up (0x63130) and calls 0x63A00 with it, argument 2 (or the text at 0x3A1808) and 0x100.
// how: twin
// unit: same source as xb 0x000607A0 (xb_000607A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_0073894C[];
extern "C" int __cdecl sub_0047E690(const char* name);
extern "C" void __cdecl sub_0047F040(int inventory, const char* text, int a3);

namespace Script {

void __cdecl CreateInventory(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    const char* text = DAT_0073894C;
    if (argc == 3) {
        text = argv[2];
    }
    int inventory = sub_0047E690(name);
    sub_0047F040(inventory, text, 0x100);
}

}
