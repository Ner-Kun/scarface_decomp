// verify: python portal/verify.py reports/to_submit/xb_000E99F0.cpp --va 0x000E99F0 --bin xb --match 'sub_000E99F0@Class_000E99F0'
// bin: xb
// va: 0x000E99F0
// what: Sets bit 1 of the flags byte at +0x1C from a bool and returns true.
// unit: twin of 0x0002A340 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000E99F0
{
public:
    bool sub_000E99F0(bool value);
    char m_pad00[0x1C];
    unsigned char m_Flag0 : 1;   // +0x1C
    unsigned char m_Flag1 : 1;
};

bool Class_000E99F0::sub_000E99F0(bool value)
{
    m_Flag1 = value;
    return true;
}
