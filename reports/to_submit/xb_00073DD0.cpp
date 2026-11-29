// verify: python portal/verify.py reports/to_submit/xb_00073DD0.cpp --va 0x00073DD0 --bin xb --match 'sub_00073DD0'
// bin: xb
// va: 0x00073DD0
// what: Gets a 256-byte text buffer (0x694E0), has 0x9A270 fill it from the fifth value of the record it is given, and returns it.
// unit: twin of 0x00073910 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void* __cdecl sub_000694E0(int size);
extern "C" void __cdecl sub_0009A270(void* buffer, int value);

extern "C" void* __cdecl sub_00073DD0(int* source)
{
    void* made = sub_000694E0(256);
    sub_0009A270(made, source[4]);
    return made;
}
