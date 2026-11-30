// verify: python portal/verify.py reports/to_submit/xb_002ADF90.cpp --va 0x002ADF90 --bin xb --match 'sub_002ADF90'
// bin: xb
// va: 0x002ADF90
// what: Makes a new 0x90-byte object (0x27590), set up by 0x2C5640 with its argument, and returns it; 0 when out of memory.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl sub_00027590(unsigned int size);

struct Made
{
    Made* sub_002C5640(int a1);   // the set-up
};

Made* __cdecl sub_002ADF90(int a1)
{
    Made* made = (Made*)sub_00027590(0x90);
    if (made) {
        return made->sub_002C5640(a1);
    }
    return 0;
}
