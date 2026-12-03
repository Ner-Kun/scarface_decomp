// verify: python portal/verify.py reports/to_submit/pc_004B1110.cpp --va 0x004B1110 --bin pc --match 'sub_004B1110'
// bin: pc
// va: 0x004B1110
// what: Runs the release call on each 16-byte entry of the array, empties it and clears the count at +0x2D50.
// unit: same class as its Xbox twin xb 0x0008C770; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_004B1110 (0x0008C770, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004B0AB0(int, int);
};

class Class_004B1110
{
public:
    int sub_004B1110();
};

int Class_004B1110::sub_004B1110()
{
    int r_ebx, r_edi, r_esi, t2;

    r_edi = (int)this;
    r_esi = *(int*)r_edi;
    r_ebx = *(int*)(r_edi + 4);
    if ((unsigned int)r_esi < (unsigned int)r_ebx) {
        do {
            ((Object*)r_edi)->sub_004B0AB0(r_esi, 0);
            r_esi += 16;
        } while ((unsigned int)r_esi < (unsigned int)r_ebx);
    }
    t2 = *(int*)r_edi;
    *(int*)(r_edi + 4) = *(int*)r_edi;
    *(int*)(r_edi + 11600) = 0;
    return t2;
}
