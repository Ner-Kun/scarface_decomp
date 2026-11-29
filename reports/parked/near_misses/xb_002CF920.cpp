// bin: xb
// va: 0x002CF920
// what: Hands the two values in the record it is given to 0x2444A0, with 0 as the first argument.
// unit: twin of 0x0002E1D0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_002444A0(int a1, int a2, int a3);

void __cdecl sub_002CF920(int a1, int* record)
{
    sub_002444A0(0, record[0], record[1]);
}
