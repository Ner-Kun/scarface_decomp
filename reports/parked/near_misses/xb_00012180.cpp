// bin: xb
// va: 0x00012180
// what: Returns bit 6 of the byte at +0x22 of the object its argument points to; false when the argument is 0.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

struct Object_00012180
{
    char m_pad00[0x22];
    unsigned char m_Field22;     // +0x22
};

bool __cdecl sub_00012180(Object_00012180** handle)
{
    if (!handle) {
        return false;
    }
    return ((*handle)->m_Field22 >> 6) & 1;
}
