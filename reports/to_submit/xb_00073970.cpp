// bin: xb
// va: 0x00073970
// what: Returns the text "1" when the byte it is given is non-zero and "0" when it is zero.
// unit: twin of 0x00149740 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

const char* __cdecl sub_00073970(const char* value)
{
    return *value ? "1" : "0";
}
