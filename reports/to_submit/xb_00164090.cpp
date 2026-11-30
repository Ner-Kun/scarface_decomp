// verify: python portal/verify.py reports/to_submit/xb_00164090.cpp --va 0x00164090 --bin xb --match 'sub_00164090'
// bin: xb
// va: 0x00164090
// what: Says whether the time stamp at 0x0048A9E0 plus 10000 is above the clock value at +0x2C of the object at the global 0x4879E8.
// unit: twin of 0x001E8360 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Clock_00164090
{
    char m_pad00[0x2C];
    unsigned int m_Field2C;      // +0x2C
};

extern "C" unsigned int DAT_0048A9E0;
extern "C" Clock_00164090* DAT_004879E8;

bool __cdecl sub_00164090()
{
    if (DAT_0048A9E0 + 10000 > DAT_004879E8->m_Field2C) {
        return true;
    }
    return false;
}
