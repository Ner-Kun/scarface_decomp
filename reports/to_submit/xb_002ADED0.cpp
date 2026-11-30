// verify: python portal/verify.py reports/to_submit/xb_002ADED0.cpp --va 0x002ADED0 --bin xb --match 'sub_002ADED0'
// bin: xb
// va: 0x002ADED0
// what: Makes a new 0x84-byte object (0x27590), set up by 0x2C3C80 with its argument, and returns it; 0 when out of memory.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl sub_00027590(unsigned int size);

struct Made
{
    Made* sub_002C3C80(int a1);   // the set-up
};

Made* __cdecl sub_002ADED0(int a1)
{
    Made* made = (Made*)sub_00027590(0x84);
    if (made) {
        return made->sub_002C3C80(a1);
    }
    return 0;
}
