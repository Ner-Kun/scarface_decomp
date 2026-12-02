// verify: python portal/verify.py reports/to_submit/pc_004575D0.cpp --va 0x004575D0 --bin pc --match sub_004575D0
// bin: pc
// va: 0x004575D0
// what: Returns the byte at +0x3C of the object the global at 0x0083168C points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_004575D0
{
public:
    char m_Pad00[0x3C];
    bool m_Field3C;
    int unused();
};

extern Class_004575D0* DAT_0083168C;

bool __cdecl sub_004575D0()
{
    return DAT_0083168C->m_Field3C;
}
