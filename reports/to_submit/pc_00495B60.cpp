// verify: python portal/verify.py reports/to_submit/pc_00495B60.cpp --va 0x00495B60 --bin pc --match 'sub_00495B60'
// bin: pc
// va: 0x00495B60
// what: Gets a 256-byte text buffer (0x694E0), has 0x9A270 fill it from the signed 16-bit value it is pointed at, and returns it.
// how: twin
// unit: byte twin of xb 0x000738E0 (xb_000738E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void* __cdecl sub_0048AA00(int size);
extern "C" void __cdecl sub_004C0D30(void* buffer, int value);

extern "C" void* __cdecl sub_00495B60(short* source)
{
    void* made = sub_0048AA00(256);
    sub_004C0D30(made, *source);
    return made;
}
