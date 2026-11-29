// verify: python portal/verify.py reports/to_submit/xb_002CEA60.cpp --va 0x002CEA60 --bin xb --match 'sub_002CEA60'
// bin: xb
// va: 0x002CEA60
// what: Calls sub_00240F70 with 3 on the object the global 0x492EC8 points to.
// unit: twin of 0x001BD460 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


// sub_002CEA60 (0x002CEA60, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00240F70(int);
};

extern "C" int DAT_00492EC8;

void __cdecl sub_002CEA60(void)
{
    ((Object*)DAT_00492EC8)->sub_00240F70(3);
}