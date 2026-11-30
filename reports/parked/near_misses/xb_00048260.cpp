// bin: xb
// va: 0x00048260
// what: Copies the 32-byte block at +0xAC of the object at +0x1C of the global 0x475768 out to the buffer it is given.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Block_00048260
{
    int m_Field[8];
};

struct Inner_00048260
{
    char m_pad00[0xAC];
    Block_00048260 m_FieldAC;   // +0xAC
};

struct Holder_00048260
{
    char m_pad00[0x1C];
    Inner_00048260* m_Field1C;     // +0x1C
};

extern "C" Holder_00048260* DAT_00475768;

Block_00048260* __cdecl sub_00048260(Block_00048260* out)
{
    *out = DAT_00475768->m_Field1C->m_FieldAC;
    return out;
}
