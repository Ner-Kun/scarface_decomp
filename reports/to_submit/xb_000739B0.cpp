// verify: python portal/verify.py reports/to_submit/xb_000739B0.cpp --va 0x000739B0 --bin xb --match 'sub_000739B0'
// bin: xb
// va: 0x000739B0
// what: Gets a 256-byte text buffer (0x694E0), has 0x9A800 fill it from the value it is pointed at, and returns it.
// unit: twin of 0x000738B0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void* __cdecl sub_000694E0(int size);
extern "C" void __cdecl sub_0009A800(void* buffer, void* source);

extern "C" void* __cdecl sub_000739B0(void* source)
{
    void* made = sub_000694E0(256);
    sub_0009A800(made, source);
    return made;
}
