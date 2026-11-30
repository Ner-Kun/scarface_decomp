// bin: xb
// va: 0x0008FD60
// what: Returns the true/false byte at the global 0x4232FC (as 0 or 1) plus 5.
// unit: twin of 0x00073970 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool DAT_004232FC;

int __cdecl sub_0008FD60()
{
    return DAT_004232FC + 5;
}
