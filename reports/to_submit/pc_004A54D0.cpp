// verify: python portal/verify.py reports/to_submit/pc_004A54D0.cpp --va 0x004A54D0 --bin pc --match sub_004A54D0
// bin: pc
// va: 0x004A54D0
// what: Reads two pointers from the object reached through +0x68 and +0x10, optionally writes them out, returns the first.
// unit: same class as its Xbox twin xb 0x000819D0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_004A54D0 (0x000819D0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004A54D0
{
public:
    int sub_004A54D0(int a1, int a2);
};

int Class_004A54D0::sub_004A54D0(int a1, int a2)
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 104);
    if (!r_eax) {
        return r_eax;
    }
    r_eax = *(int*)(r_eax + 16);
    r_ecx = *(int*)(r_eax + 196);
    r_eax = *(int*)(r_eax + 192);
    if (r_ecx) {
        if (!a1) goto L_2F;
        *(int*)a1 = *(int*)(*(int*)(r_ecx + 20) + 36);
    }
L_2F:
    if (a2) {
        *(int*)a2 = r_ecx;
    }
    return r_eax;
}
