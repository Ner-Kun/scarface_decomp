// bin: xb
// va: 0x0001EDB0
// what: Returns the field at +0x20 of the entry with the given index in the table the global 0x47151C points to.
// unit: twin of 0x0001ED20 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_0001EDB0
{
    char m_pad00[0x20];
    int m_Field20;               // +0x20
};

extern "C" Entry_0001EDB0*** DAT_0047151C;

int __cdecl sub_0001EDB0(unsigned char index)
{
    return (*DAT_0047151C)[index]->m_Field20;
}
