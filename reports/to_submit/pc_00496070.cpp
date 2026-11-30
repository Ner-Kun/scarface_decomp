// verify: python portal/verify.py reports/to_submit/pc_00496070.cpp --va 0x00496070 --bin pc --match 'sub_00496070'
// bin: pc
// va: 0x00496070
// what: Gets a 256-byte text buffer (0x694E0), has 0x9A270 fill it from the fifth value of the record it is given, and returns it.
// how: twin
// unit: byte twin of xb 0x00073DD0 (xb_00073DD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void* __cdecl sub_0048AA00(int size);
extern "C" void __cdecl sub_004C0D30(void* buffer, int value);

extern "C" void* __cdecl sub_00496070(int* source)
{
    void* made = sub_0048AA00(256);
    sub_004C0D30(made, source[4]);
    return made;
}
