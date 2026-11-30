// verify: python portal/verify.py reports/to_submit/xb_002AC1E0.cpp --va 0x002AC1E0 --bin xb --match 'sub_002AC1E0'
// bin: xb
// va: 0x002AC1E0
// what: Copies the text "D:" into the buffer it is given.
// unit: twin of 0x0002F8A0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char* __cdecl strcpy(char* dst, const char* src);
#pragma intrinsic(strcpy)

void __cdecl sub_002AC1E0(char* buffer)
{
    strcpy(buffer, "D:");
}
