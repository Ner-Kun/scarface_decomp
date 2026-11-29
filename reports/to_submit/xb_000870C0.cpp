// bin: xb
// va: 0x000870C0
// what: Stores its bool argument in the flag byte at +0x28 of the object the global 0x481164 points to.
// unit: twin of 0x00026D00 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Class_000870C0
{
    char m_pad00[0x28];
    bool m_Field28;              // +0x28
};

extern "C" Class_000870C0* DAT_00481164;

void __cdecl sub_000870C0(bool value)
{
    DAT_00481164->m_Field28 = value;
}
