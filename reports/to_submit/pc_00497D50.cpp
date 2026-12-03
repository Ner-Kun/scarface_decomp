// verify: python portal/verify.py reports/to_submit/pc_00497D50.cpp --va 0x00497D50 --bin pc --match 'sub_00497D50'
// bin: pc
// va: 0x00497D50
// what: Reads a number from the global text with a format, stores it in a global and returns 281.
// unit: same class as its Xbox twin xb 0x00075AA0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_00497D50 (0x00075AA0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073AA40[];
extern "C" int DAT_008195CC;
extern "C" char DAT_0081B678[];
extern "C" __declspec(dllimport) void __cdecl sscanf(int, int, int);

int __cdecl sub_00497D50(void)
{
    int local_4;

    local_4 = 0;
    sscanf((int)DAT_0081B678, (int)DAT_0073AA40, (int)(&local_4));
    DAT_008195CC = local_4;
    return 281;
}
