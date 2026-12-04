// verify: python portal/verify.py reports/to_submit/pc_00437550.cpp --va 0x00437550 --bin pc
// bin: pc
// va: 0x00437550
// what: Converts a float to an int by truncation (inline x87 conversion).
// unit: the 2003 unit radmusic/src/radmusic/schema/schema_util.cpp; /G7 (the /G6 row calls the helper instead)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `int __cdecl radSoundFloatToInt(float)`.

int radSoundFloatToInt(float value)
{
    return (int)value;
}
