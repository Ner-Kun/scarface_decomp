// bin: pc
// va: 0x004D0300
// what: Runs a step on the object, then passes it a linked item (when one of the right kind exists) and a value.
// how: twin
// tool: the portal's Xbox-twin starter code (no AI): the matched Xbox code, addresses renamed for the PC
// sub_004D0300 is already matched in the retail Xbox game (0x000AAB50); this is
// that code. This build's machine code is different, so expect to change a few things.
// Xbox addresses renamed for the PC: 5 name(s) now carry the PC address, found from the
// function pairing and the order of the calls and globals in the two functions' code.
// Usual PC differences: x87 floating point instead of SSE, an exception frame where objects with
// destructors are live, and functions the Xbox build inlined or didn't (docs/COMPILER_NOTES.md).

struct C_000a93e0 { int sub_004CEF20(unsigned int, unsigned int); };
struct C_000aaac0 { void sub_004D0270(unsigned int); };

extern "C" void __fastcall sub_004D0300(char* value, int unused, int value2, int value3)
{
    int ptr2;
    int value5;
    ((C_000aaac0*)(int)value)->sub_004D0270((unsigned int)value2);
    int ptr = *(int*)(int)value;
    int value4 = 0;
    if (ptr != 0) {
        if (*(unsigned char*)ptr != 0) {
            ptr2 = *(int*)((char*)(int)value + 4);
            if (ptr2 != 0) {
                if (*(unsigned short*)((char*)ptr2 + 0x30) == 1) {
                    value5 = *(int*)*(int*)((char*)ptr2 + 0x24);
                    if (value5 != 0) {
                        value4 = value5;
                    }
                }
            }
        }
    }
    ((C_000a93e0*)((int)value + 16))->sub_004CEF20((unsigned int)value4, (unsigned int)value3);
    return;
}
