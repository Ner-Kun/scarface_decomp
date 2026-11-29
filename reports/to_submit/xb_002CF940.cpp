// bin: xb
// va: 0x002CF940
// what: Calls sub_00244510 with 0 and its third argument; the first two are ignored.
// unit: twin of 0x00081980 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_00244510(int, int);

void __cdecl sub_002CF940(int a1, int a2, int a3)
{
    sub_00244510(0, a3);
}
