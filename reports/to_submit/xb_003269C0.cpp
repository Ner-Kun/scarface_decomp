// verify: python portal/verify.py reports/to_submit/xb_003269C0.cpp --va 0x003269C0 --bin xb --match 'sub_003269C0'
// bin: xb
// va: 0x003269C0
// what: Shutdown code (an atexit stub): destroys one of the game's static objects when the game exits.
// unit: twin of 0x00325170 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


// sub_003269C0 (0x003269C0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0048F628;
extern "C" int DAT_0048F62C;
extern "C" int __cdecl sub_002444F0(int, int);

int __cdecl sub_003269C0(void)
{
    int r_eax;

    r_eax = DAT_0048F628;
    DAT_0048F62C = r_eax;
    if (r_eax) {
        r_eax = sub_002444F0(9, r_eax);
    }
    return r_eax;
}