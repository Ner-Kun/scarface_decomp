// bin: xb
// va: 0x000483C0
// what: Copies the 28-byte block at +0x118 of the object at +0x1C of the global 0x475768 out to the buffer it is given.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Block_000483C0
{
    int m_Field[7];
};

struct Inner_000483C0
{
    char m_pad00[0x118];
    Block_000483C0 m_Field118;   // +0x118
};

struct Holder_000483C0
{
    char m_pad00[0x1C];
    Inner_000483C0* m_Field1C;     // +0x1C
};

extern "C" Holder_000483C0* DAT_00475768;

Block_000483C0* __cdecl sub_000483C0(Block_000483C0* out)
{
    *out = DAT_00475768->m_Field1C->m_Field118;
    return out;
}
