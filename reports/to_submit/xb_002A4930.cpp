// verify: python portal/verify.py reports/to_submit/xb_002A4930.cpp --va 0x002A4930 --bin xb --match 'sub_002A4930'
// bin: xb
// va: 0x002A4930
// what: Copies one byte, picked by index from the table at +0x2C of the object at +0x1B8 of its third argument, to +0x25 of its fourth.
// unit: twin of 0x00255F10 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

struct Inner_002A4930
{
    char m_pad00[0x2C];
    unsigned char* m_Field2C;    // +0x2C
};

struct Source_002A4930
{
    char m_pad00[0x1B8];
    Inner_002A4930* m_Field1B8;  // +0x1B8
};

struct Dest_002A4930
{
    char m_pad00[0x25];
    unsigned char m_Field25;     // +0x25
};

void __cdecl sub_002A4930(int a1, int index, Source_002A4930* source, Dest_002A4930* dest)
{
    dest->m_Field25 = source->m_Field1B8->m_Field2C[index];
}
