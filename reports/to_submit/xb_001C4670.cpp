// verify: python portal/verify.py reports/to_submit/xb_001C4670.cpp --va 0x001C4670 --bin xb --match 'sub_001C4670@Class_001C4670'
// bin: xb
// va: 0x001C4670
// what: Returns true when bit 0 of the flags byte at +0x24 is clear.
// unit: twin of 0x001385B0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001C4670
{
public:
    bool sub_001C4670();
    char m_pad00[0x24];
    unsigned char m_Flag0 : 1;   // +0x24
};

bool Class_001C4670::sub_001C4670()
{
    if (m_Flag0) {
        return false;
    }
    return true;
}
