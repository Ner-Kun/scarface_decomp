// verify: python portal/verify.py reports/to_submit/xb_002ADE40.cpp --va 0x002ADE40 --bin xb --match 'sub_002ADE40'
// bin: xb
// va: 0x002ADE40
// what: Makes a new 0x98-byte object (0x27590), set up by 0x29F5A0 with its argument, and returns it; 0 when out of memory.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl sub_00027590(unsigned int size);

struct Made
{
    Made* sub_0029F5A0(int a1);   // the set-up
};

Made* __cdecl sub_002ADE40(int a1)
{
    Made* made = (Made*)sub_00027590(0x98);
    if (made) {
        return made->sub_0029F5A0(a1);
    }
    return 0;
}
